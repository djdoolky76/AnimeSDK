#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/InteractType.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"

namespace System { template <typename T> class Action_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TakeSlotReq_TypeDefinitionIndex = 22685;

	struct alignas(8) TakeSlotReq
	{
		::miHoYo::HYG::InteractType slotType; // 0x10
		::System::Boolean isTake; // 0x14
		::System::Byte _padding0[0x3];
		::System::Int32 index; // 0x18
		::System::Byte _padding1[0x4];
		::System::Action_1<::miHoYo::HYG::TakeSlotResult>* callbackFromSpec; // 0x20
		::System::UInt64 checkVal; // 0x28
	};
}
