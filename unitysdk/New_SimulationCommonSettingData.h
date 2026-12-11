#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

inline static constexpr unsigned int New_SimulationCommonSettingData_TypeDefinitionIndex = 7309;

struct alignas(4) New_SimulationCommonSettingData
{
	::System::Single damping; // 0x10
	::System::Single originStiffness; // 0x14
	::UnityEngine::Vector3 gravity; // 0x18
	::System::Int32 flatNormal; // 0x24
	::System::Int32 calcNormal; // 0x28
	::System::Single normalToLight; // 0x2C
	::System::Single distanceStiffness; // 0x30
	::System::Single angularStiffness; // 0x34
	::System::Single bendStiffness; // 0x38
	::System::Int32 enableCollision; // 0x3C
	::System::Single collisionPlane; // 0x40
	::System::Int32 enableTurbulent; // 0x44
	::System::Single turbulentTile; // 0x48
	::UnityEngine::Vector3 turbulentScale; // 0x4C
	::UnityEngine::Vector3 turbulentSpeed; // 0x58
	::System::Int32 enablePointIdle; // 0x64
	::System::Single pointIdleTile; // 0x68
	::System::Single pointIdleScale; // 0x6C
	::System::Single pointIdleSpeed; // 0x70
	::System::Int32 enableGroupIdle; // 0x74
	::System::Single groupIdleTile; // 0x78
	::System::Single groupIdleScale; // 0x7C
	::System::Single groupIdleSpeed; // 0x80
	::System::Int32 usePointShake; // 0x84
	::System::Single pointShakeTile; // 0x88
	::System::Single pointShakeScale; // 0x8C
	::System::Single pointShakeSpeed; // 0x90
	::System::Int32 useGroupShake; // 0x94
	::System::Single groupShakeTile; // 0x98
	::System::Single groupShakeScale; // 0x9C
	::System::Single groupShakeSpeed; // 0xA0
	::System::Int32 usePointInteraction; // 0xA4
	::System::Single pointInteractionRadius; // 0xA8
	::System::Single pointInteractionStrength; // 0xAC
	::System::Int32 useGroupInteraction; // 0xB0
	::System::Single groupInteractionRadius; // 0xB4
	::System::Single groupInteractionStrength; // 0xB8
};
