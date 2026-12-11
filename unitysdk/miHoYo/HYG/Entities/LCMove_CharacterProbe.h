#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class HygCharacterMovement;

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCMove_CharacterProbe_TypeDefinitionIndex = 8348;

	struct alignas(8) LCMove_CharacterProbe
	{
		::HygCharacterMovement* movement; // 0x10
		::System::UInt64 selfGuid; // 0x18
		::UnityEngine::Quaternion rotation; // 0x20
		::System::Single radius; // 0x30
		::System::Single testRadius; // 0x34
		::System::Single height; // 0x38
		::System::Single maxStepUp; // 0x3C
		::System::Int32 blockMask; // 0x40
		::System::Int32 mtdMask; // 0x44
		::System::Int32 groundMask; // 0x48
	};
}
