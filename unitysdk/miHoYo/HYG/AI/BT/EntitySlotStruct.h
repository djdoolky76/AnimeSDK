#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/InteractType.h"

namespace miHoYo::HYG::AI::BT
{
	inline static constexpr unsigned int EntitySlotStruct_TypeDefinitionIndex = 15549;

	struct alignas(4) EntitySlotStruct
	{
		::miHoYo::HYG::InteractType interactType; // 0x10
		::System::Int32 slotIndex; // 0x14
		::System::UInt64 guid; // 0x18
		::System::Int32 priority; // 0x20
		::UnityEngine::Vector3 standByPos; // 0x24
		::UnityEngine::Vector3 lookAtPos; // 0x30
	};
}
