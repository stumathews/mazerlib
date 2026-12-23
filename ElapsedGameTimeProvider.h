#pragma once
#include "GameDataManager.h"
#include "cppgamelib/time/IElapsedTimeProvider.h"

namespace mazer
{
	class ElapsedGameTimeProvider : public gamelib::IElapsedTimeProvider
	{
	public:
		float GetElapsedTimeInSecs() override
		{
			return static_cast<float>(GameDataManager::Get()->GameWorldData.ElapsedGameTime) / 1000;
		}

		unsigned long GetElapsedTimeInMs() override
		{
			return GameDataManager::Get()->GameWorldData.ElapsedGameTime;
		}
	};
}
