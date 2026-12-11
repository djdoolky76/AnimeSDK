#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"

namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F965235DEC8BD4BA_E8B66D161108FE1B_OFFSET UNITYSDK_OFFSET(0xC46E130)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F965235DEC8BD4BA__CTOR_OFFSET UNITYSDK_OFFSET(0xC46E120)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_F965235DEC8BD4BA_TypeDefinitionIndex = 12979;

	class LCInteractionSlot_F965235DEC8BD4BA : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCInteractionSlot* BC616BB28EA26010; // 0x10
		::System::UInt64 EDAA25EC6734196F; // 0x18
		::System::Int32 F9DDC8252BE69B4E; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F965235DEC8BD4BA__CTOR_OFFSET))(this);
		}

		::System::Void E8B66D161108FE1B(::miHoYo::HYG::TakeSlotResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TakeSlotResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_F965235DEC8BD4BA_E8B66D161108FE1B_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
