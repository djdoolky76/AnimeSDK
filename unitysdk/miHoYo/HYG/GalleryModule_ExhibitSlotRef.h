#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SlotArea_Types_SlotAreaType.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GalleryModule_ExhibitSlotRef_TypeDefinitionIndex = 7629;

	struct alignas(4) GalleryModule_ExhibitSlotRef
	{
		::System::UInt32 interactionPointId; // 0x10
		::Proto::SlotArea_Types_SlotAreaType slotType; // 0x14
		::System::Int32 slotId; // 0x18
	};
}
