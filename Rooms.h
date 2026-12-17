#pragma once
#include <vector>
#include <memory>
#include <cppgamelib/geometry/Coordinate.h>

#include "objects/GameObject.h"

namespace mazer
{
	class Room;

	class Rooms
	{
	public:
		// Sets each room with its surrounding rooms
		static void ConfigureRooms(int rows, int columns, const std::vector<std::shared_ptr<Room>> &rooms, bool addGameObjectsToScene);
		static void ConfigureWalls(const std::shared_ptr<Room>& thisRoom);

		static void AddGameObjectToScene(const std::shared_ptr<gamelib::GameObject> &object);

		static void RemoveAllWalls(const std::shared_ptr<Room>& thisRoom);
		static gamelib::Coordinate<int> CenterOfRoom(const std::shared_ptr<Room>& room, int yourWidth, int yourHeight);
	};
}
