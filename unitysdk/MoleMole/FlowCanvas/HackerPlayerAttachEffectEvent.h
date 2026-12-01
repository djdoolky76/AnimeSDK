#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }

#define MOLEMOLE_FLOWCANVAS_HACKERPLAYERATTACHEFFECTEVENT_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0x147BED80)
#define MOLEMOLE_FLOWCANVAS_HACKERPLAYERATTACHEFFECTEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x147BEDE0)

namespace MoleMole::FlowCanvas
{
	inline static constexpr unsigned int HackerPlayerAttachEffectEvent_TypeDefinitionIndex = 75194;

	class HackerPlayerAttachEffectEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_HACKERPLAYERATTACHEFFECTEVENT__CTOR_OFFSET))(this);
		}

		::System::String* get_EventName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_HACKERPLAYERATTACHEFFECTEVENT_GET_EVENTNAME_OFFSET))(this);
		}
	};
}
