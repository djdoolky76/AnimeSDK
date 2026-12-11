#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONSETTINGCOMMON__CTOR_OFFSET UNITYSDK_OFFSET(0xB9C3F50)

inline static constexpr unsigned int SimulationSettingCommon_TypeDefinitionIndex = 1061;

class SimulationSettingCommon : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean debug; // 0x20
	::System::Boolean ignore; // 0x21
	::System::Boolean flatNormal; // 0x22
	::System::Boolean calcNormal; // 0x23
	::System::Single normalToLight; // 0x24
	::System::Single power; // 0x28
	::System::Single damping; // 0x2C
	::System::Single originStiffness; // 0x30
	::System::Single anchoredThreshold; // 0x34
	::UnityEngine::Vector3 gravity; // 0x38
	::System::Byte _padding0[0x4];
	::Il2CppArray<::System::Single>* massArray; // 0x48
	::Il2CppArray<::System::Single>* weightArray; // 0x50
	::Il2CppArray<::System::Single>* weightFactorArray; // 0x58
	::System::Boolean enableTurbulent; // 0x60
	::System::Byte _padding1[0x3];
	::System::Single turbulentTile; // 0x64
	::UnityEngine::Vector3 turbulentScale; // 0x68
	::UnityEngine::Vector3 turbulentSpeed; // 0x74
	::System::Boolean enablePointIdle; // 0x80
	::System::Byte _padding2[0x3];
	::System::Single pointIdleTile; // 0x84
	::System::Single pointIdleScale; // 0x88
	::System::Single pointIdleSpeed; // 0x8C
	::System::Boolean enableGroupIdle; // 0x90
	::System::Byte _padding3[0x3];
	::System::Single groupIdleTile; // 0x94
	::System::Single groupIdleScale; // 0x98
	::System::Single groupIdleSpeed; // 0x9C
	::System::Boolean enableRandomIdle; // 0xA0
	::System::Byte _padding4[0x3];
	::System::Single randomIdleTile; // 0xA4
	::System::Single randomIdleScale; // 0xA8
	::System::Single randomIdleSpeed; // 0xAC
	::System::Boolean enableWind; // 0xB0
	::System::Byte _padding5[0x3];
	::System::Single windStrength_force; // 0xB4
	::System::Boolean enableWiggle; // 0xB8
	::System::Byte _padding6[0x3];
	::System::Single wiggleTile; // 0xBC
	::System::Single wiggleScale; // 0xC0
	::System::Single wiggleSpeed; // 0xC4
	::System::Boolean usePointShake; // 0xC8
	::System::Boolean enablePointShake; // 0xC9
	::System::Byte _padding7[0x2];
	::System::Single pointShakeTile; // 0xCC
	::System::Single pointShakeScale; // 0xD0
	::System::Single pointShakeSpeed; // 0xD4
	::System::Boolean useGroupShake; // 0xD8
	::System::Boolean enableGroupShake; // 0xD9
	::System::Byte _padding8[0x2];
	::System::Single groupShakeTile; // 0xDC
	::System::Single groupShakeScale; // 0xE0
	::System::Single groupShakeSpeed; // 0xE4
	::System::Boolean enableDistanceConstrain; // 0xE8
	::System::Byte _padding9[0x3];
	::System::Int32 distanceIteration; // 0xEC
	::System::Single distanceStiffness; // 0xF0
	::System::Boolean enableAngularConstrain; // 0xF4
	::System::Byte _padding10[0x3];
	::System::Int32 angularIteration; // 0xF8
	::System::Single angularStiffness; // 0xFC
	::System::Boolean enableBendConstrain; // 0x100
	::System::Byte _padding11[0x3];
	::System::Int32 bendIteration; // 0x104
	::System::Single bendStiffness; // 0x108
	::System::Boolean enableCollision; // 0x10C
	::System::Byte _padding12[0x3];
	::System::Single collisionPlane; // 0x110
	::System::Boolean enableAdjustAxis; // 0x114

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTINGCOMMON__CTOR_OFFSET))(this);
	}
};
