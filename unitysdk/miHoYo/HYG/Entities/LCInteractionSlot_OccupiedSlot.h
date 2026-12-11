#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LCInteractionSlot_OccupiedSlotState.h"

#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_OCCUPIERGUID_OFFSET UNITYSDK_OFFSET(0xC46D510)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0xC46D4F0)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_STATE_OFFSET UNITYSDK_OFFSET(0xC46D530)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_OCCUPIERGUID_OFFSET UNITYSDK_OFFSET(0xC46D520)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0xC46D500)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_STATE_OFFSET UNITYSDK_OFFSET(0xC46D540)
#define MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xC46D550)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LCInteractionSlot_OccupiedSlot_TypeDefinitionIndex = 12973;

	struct alignas(4) LCInteractionSlot_OccupiedSlot
	{
		::System::Int32 _SlotId_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 _OccupierGuid_k__BackingField; // 0x18
		::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState _State_k__BackingField; // 0x20

		::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E, ::System::UInt64 BE7D409670479578, ::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt64, ::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT__CTOR_OFFSET))(this, F9DDC8252BE69B4E, BE7D409670479578, E4A1E691C4AF0F81);
		}

		::System::Int32 get_SlotId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_SLOTID_OFFSET))(this);
		}

		::System::Void set_SlotId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_OccupierGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_OCCUPIERGUID_OFFSET))(this);
		}

		::System::Void set_OccupierGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_OCCUPIERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState get_State()
		{
			return ((::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_GET_STATE_OFFSET))(this);
		}

		::System::Void set_State(::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LCInteractionSlot_OccupiedSlotState))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LCINTERACTIONSLOT_OCCUPIEDSLOT_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
