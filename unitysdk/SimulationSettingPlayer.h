#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define SIMULATIONSETTINGPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xAFB3690)

inline static constexpr unsigned int SimulationSettingPlayer_TypeDefinitionIndex = 5733;

class SimulationSettingPlayer : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean playerGroup; // 0x20
	::System::Boolean playerStrand; // 0x21
	::System::Boolean playerHorizontal; // 0x22
	::System::Byte _padding0[0x1];
	::System::Single playerRadius; // 0x24
	::System::Single playerStrength; // 0x28
	::UnityEngine::Vector3 playerAdjustVector; // 0x2C
	::UnityEngine::Vector3 playerOffset; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SIMULATIONSETTINGPLAYER__CTOR_OFFSET))(this);
	}
};
