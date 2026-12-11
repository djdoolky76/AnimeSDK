#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TickEntry_TypeDefinitionIndex = 37554;

	enum class TickEntry : ::System::UInt32
	{
		BeginUpdateGameScene = 2097152,
		BeginUpdateResources = 4194304,
		UpdateNetworkReceive = 8388608,
		PostUpdateNetworkReceive = 12582912,
		UpdateGameScene = 16777216,
		UpdateTerrain = 20971520,
		UpdateEntityManagingStates = 25165824,
		UpdateTutorial = 29360128,
		BeginUpdateInput = 33554432,
		UpdateUI = 37748736,
		UpdatePerformance = 41943040,
		UpdateAI = 46137344,
		PreUpdateBehavior = 50331648,
		UpdateBehavior = 54525952,
		UpdateAnimation = 58720256,
		UpdateCoroutine = 60817408,
		LateUpdateAnimation = 62914560,
		PostUpdatePhysics = 71303168,
		LateUpdateBehavior = 79691776,
		UpdateCamera = 81788928,
		PostLateUpdateBehavior = 83886080,
		PreUpdateNetworkSend = 88080384,
		UpdateNetworkSend = 92274688,
		UpdateEffects = 96468992,
		EndUpdateEntityManagingStates = 100663296,
		EndUpdateGameScene = 102760448,
		EndUpdateInput = 104857600,
		EndUpdateResources = 109051904,
		LateUpdateTrigger = 113246208,
	};
}
