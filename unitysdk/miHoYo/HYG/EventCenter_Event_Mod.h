#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EventCenter_EventHandler.h"
#include "unitysdk/miHoYo/HYG/EventCenter_Event_ModType.h"

#define MIHOYO_HYG_EVENTCENTER_EVENT_MOD_GET_HANDLER_OFFSET UNITYSDK_OFFSET(0xCDE6470)
#define MIHOYO_HYG_EVENTCENTER_EVENT_MOD_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDE6450)
#define MIHOYO_HYG_EVENTCENTER_EVENT_MOD_SET_HANDLER_OFFSET UNITYSDK_OFFSET(0xCDE6490)
#define MIHOYO_HYG_EVENTCENTER_EVENT_MOD_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xCDE6460)
#define MIHOYO_HYG_EVENTCENTER_EVENT_MOD__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE5AA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_Event_Mod_TypeDefinitionIndex = 16325;

	struct alignas(4) EventCenter_Event_Mod
	{
		::miHoYo::HYG::EventCenter_Event_ModType _Type_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::EventCenter_EventHandler _Handler_k__BackingField; // 0x18

		::System::Void _ctor(::miHoYo::HYG::EventCenter_Event_ModType F001312809ED3B48, ::miHoYo::HYG::EventCenter_EventHandler FB24A3D5CE80D662)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_Event_ModType, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_MOD__CTOR_OFFSET))(this, F001312809ED3B48, FB24A3D5CE80D662);
		}

		::miHoYo::HYG::EventCenter_Event_ModType get_Type()
		{
			return ((::miHoYo::HYG::EventCenter_Event_ModType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_MOD_GET_TYPE_OFFSET))(this);
		}

		::System::Void set_Type(::miHoYo::HYG::EventCenter_Event_ModType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_Event_ModType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_MOD_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::EventCenter_EventHandler get_Handler()
		{
			return ((::miHoYo::HYG::EventCenter_EventHandler(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_MOD_GET_HANDLER_OFFSET))(this);
		}

		::System::Void set_Handler(::miHoYo::HYG::EventCenter_EventHandler E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_MOD_SET_HANDLER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
