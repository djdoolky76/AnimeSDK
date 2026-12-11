#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/EventType.h"

#define UNITYENGINE_EVENTINTERESTS_GET_WANTSLESSLAYOUTEVENTS_OFFSET UNITYSDK_OFFSET(0x150C0EC0)
#define UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET UNITYSDK_OFFSET(0x150C0ED0)
#define UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEMOVE_OFFSET UNITYSDK_OFFSET(0x150C0F80)
#define UNITYENGINE_EVENTINTERESTS_SET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET UNITYSDK_OFFSET(0x150C0EE0)
#define UNITYENGINE_EVENTINTERESTS_SET_WANTSMOUSEMOVE_OFFSET UNITYSDK_OFFSET(0x150C0EF0)
#define UNITYENGINE_EVENTINTERESTS_WANTSEVENT_OFFSET UNITYSDK_OFFSET(0x150C0F60)
#define UNITYENGINE_EVENTINTERESTS_WANTSLAYOUTPASS_OFFSET UNITYSDK_OFFSET(0x150C0F00)

namespace UnityEngine
{
	inline static constexpr unsigned int EventInterests_TypeDefinitionIndex = 59753;

	struct alignas(4) EventInterests
	{
		::System::Boolean _wantsMouseMove_k__BackingField; // 0x10
		::System::Boolean _wantsMouseEnterLeaveWindow_k__BackingField; // 0x11
		::System::Boolean _wantsLessLayoutEvents_k__BackingField; // 0x12

		::System::Boolean get_wantsLessLayoutEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_GET_WANTSLESSLAYOUTEVENTS_OFFSET))(this);
		}

		::System::Boolean get_wantsMouseEnterLeaveWindow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET))(this);
		}

		::System::Void set_wantsMouseEnterLeaveWindow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_SET_WANTSMOUSEENTERLEAVEWINDOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_wantsMouseMove(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_SET_WANTSMOUSEMOVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean WantsLayoutPass(::UnityEngine::EventType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventType))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_WANTSLAYOUTPASS_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean WantsEvent(::UnityEngine::EventType F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::EventType))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_WANTSEVENT_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean get_wantsMouseMove()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EVENTINTERESTS_GET_WANTSMOUSEMOVE_OFFSET))(this);
		}
	};
}
