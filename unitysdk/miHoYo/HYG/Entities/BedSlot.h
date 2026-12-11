#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Slot.h"

#define MIHOYO_HYG_ENTITIES_BEDSLOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCB48D70)
#define MIHOYO_HYG_ENTITIES_BEDSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xCB48D50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int BedSlot_TypeDefinitionIndex = 15445;

	class BedSlot : public ::miHoYo::HYG::Entities::Slot
	{
	public:
		::System::Int32 slotIndex; // 0x18
		::UnityEngine::Vector3 liePosition; // 0x1C
		::UnityEngine::Quaternion lieRotation; // 0x28
		::UnityEngine::Vector3 standbyPosition; // 0x38
		::UnityEngine::Quaternion standbyRotation; // 0x44
		::System::Int32 priority; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEDSLOT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::BedSlot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::BedSlot*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_BEDSLOT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
