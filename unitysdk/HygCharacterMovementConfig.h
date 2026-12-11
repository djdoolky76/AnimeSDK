#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

inline static constexpr unsigned int HygCharacterMovementConfig_TypeDefinitionIndex = 15249;

struct alignas(4) HygCharacterMovementConfig
{
	::System::Single radius; // 0x10
	::System::Single height; // 0x14
	::System::Single steplimitangel; // 0x18
	::System::Single steplimitdis; // 0x1C
	::System::Single perchoffset; // 0x20
	::UnityEngine::LayerMask layermask; // 0x24
	::System::UInt64 guid; // 0x28
	::System::Boolean skipchecknormal; // 0x30
	::System::Byte _padding0[0x3];
	::System::Single pushdistance; // 0x34
	::System::Single pushtime; // 0x38
};
