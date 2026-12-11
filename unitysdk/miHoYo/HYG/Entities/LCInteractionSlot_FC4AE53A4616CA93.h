#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TakeSlotResult.h"

namespace miHoYo::HYG::Entities { class LCInteractionSlot; }

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FC4AE53A4616CA93_FBAA958B65A794C5_OFFSET UNITYSDK_OFFSET(0xC46E1B0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FC4AE53A4616CA93__CTOR_OFFSET UNITYSDK_OFFSET(0xC46E1A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_FC4AE53A4616CA93_TypeDefinitionIndex = 12980;

	class LCInteractionSlot_FC4AE53A4616CA93 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::LCInteractionSlot* BC616BB28EA26010; // 0x10
		::System::Int32 F9DDC8252BE69B4E; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 EDAA25EC6734196F; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FC4AE53A4616CA93__CTOR_OFFSET))(this);
		}

		::System::Void FBAA958B65A794C5(::miHoYo::HYG::TakeSlotResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::TakeSlotResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_FC4AE53A4616CA93_FBAA958B65A794C5_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
