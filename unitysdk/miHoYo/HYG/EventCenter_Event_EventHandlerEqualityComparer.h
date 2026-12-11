#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/EventCenter_EventHandler.h"

#define MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDE64D0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCDE6530)
#define MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xCDE64A0)
#define MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCDE6570)
#define MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0xCDE6560)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventCenter_Event_EventHandlerEqualityComparer_TypeDefinitionIndex = 16326;

	class EventCenter_Event_EventHandlerEqualityComparer
	{
	public:
		static ::miHoYo::HYG::EventCenter_Event_EventHandlerEqualityComparer** StaticGet__default()
		{
			return (::miHoYo::HYG::EventCenter_Event_EventHandlerEqualityComparer**)Il2CppClass::FromTypeDefinitionIndex(EventCenter_Event_EventHandlerEqualityComparer_TypeDefinitionIndex)->GetStaticField(0x102D8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::EventCenter_Event_EventHandlerEqualityComparer* get_Default()
		{
			return ((::miHoYo::HYG::EventCenter_Event_EventHandlerEqualityComparer*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_GET_DEFAULT_OFFSET))();
		}

		::System::Boolean Equals(::miHoYo::HYG::EventCenter_EventHandler EFF1A49B2A0B062F, ::miHoYo::HYG::EventCenter_EventHandler B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::miHoYo::HYG::EventCenter_EventHandler E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::EventCenter_EventHandler))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTCENTER_EVENT_EVENTHANDLEREQUALITYCOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
