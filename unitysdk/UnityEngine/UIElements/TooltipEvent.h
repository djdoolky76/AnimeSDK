#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_INIT_OFFSET UNITYSDK_OFFSET(0x152E4270)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_LOCALINIT_OFFSET UNITYSDK_OFFSET(0x152E4190)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_SET_RECT_OFFSET UNITYSDK_OFFSET(0x152E4300)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_SET_TOOLTIP_OFFSET UNITYSDK_OFFSET(0x152E40A0)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152E41B0)
#define UNITYENGINE_UIELEMENTS_TOOLTIPEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152E40B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TooltipEvent_TypeDefinitionIndex = 49311;

	class TooltipEvent
	{
	public:
		::System::String* _tooltip_k__BackingField; // 0x88
		::UnityEngine::Rect _rect_k__BackingField; // 0x90

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT__CCTOR_OFFSET))();
		}

		::System::Void set_tooltip(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_SET_TOOLTIP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void LocalInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_LOCALINIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_INIT_OFFSET))(this);
		}

		::System::Void set_rect(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TOOLTIPEVENT_SET_RECT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
