#include <gmock/gmock.h>
#include "ElapsedGameTimeProvider.h"

using namespace mazer;

TEST(ElapsedTimeProviderTests, Basic)
{
    GameDataManager::Get()->GameWorldData.ElapsedGameTime = 10; // 10 Ms

    ElapsedGameTimeProvider provider;

    EXPECT_EQ(provider.GetElapsedTimeInMs(), 10);
    EXPECT_EQ(provider.GetElapsedTimeInSecs(), static_cast<float>(10)/1000);

}