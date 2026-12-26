#pragma once
#ifndef LEVEL_H
#define LEVEL_H
#include <string>
#include <vector>
#include <memory>

#include "Enemy.h"
#include "events/EventSubscriber.h"
#include "file/NicerXml.h"

namespace gamelib
{
	class GameObject;
	class SpriteAsset;

}

namespace tinyxml2
{
	class XMLNode;
}

namespace mazer
{

	class Player;
	class Room;
	class Enemy;
	class Pickup;

	class Level final : public gamelib::EventSubscriber, public std::enable_shared_from_this<Level>
	{
	public:
		// Initialize level for creating level from a level file
		explicit Level(const std::string& filename);
		// Initialize for manual level creating
		Level();

		void ConfigureEnemies(bool addGameObjectsToScene);

		// Load the level into the game
		void Load(bool addGameObjectsToScene);

		// Doesn't do anything yet
		gamelib::ListOfEvents HandleEvent(const std::shared_ptr<gamelib::Event>& evt, const gamelib::DeltaTime* deltaTime) override;
		std::string GetSubscriberName() override { return "Level"; }
		void ConfigurePickups(const std::vector<std::shared_ptr<Pickup>> &inPickups, bool addGameObjectsToScene);
		void AddGameObjectToScene(const std::shared_ptr<gamelib::GameObject>& object);
		std::shared_ptr<gamelib::GameObject> ParseObject(gamelib::NicerXmlElement &objectElement, const std::shared_ptr<Room> &room) const;
		static void InitializePlayer(const std::shared_ptr<Player>& inPlayer, const std::shared_ptr<gamelib::SpriteAsset>& spriteAsset);
		static std::tuple<std::string, std::string> ParseProperty(gamelib::NicerXmlElement element, const std::shared_ptr<gamelib::GameObject> &gameObject);

		std::shared_ptr<Room> GetRoom(int row, int col);
		[[nodiscard]] bool IsAutoLevel() const { return isAutoLevel || FileName.empty(); }
		[[nodiscard]] bool IsAutoPopulatePickups() const { return isAutoPopulatePickups; }

		std::vector<std::shared_ptr<Room>> Rooms;
		std::vector<std::shared_ptr<Pickup>> Pickups;
		std::vector<std::shared_ptr<Enemy>> Enemies;
		std::shared_ptr<Player> Player1;
		std::string FileName;
		int NumCols;
		int NumRows;
		unsigned int ScreenWidth;
		unsigned int ScreenHeight;

	private:
		bool isAutoLevel;
		bool isAutoPopulatePickups;
	};
}
#endif
