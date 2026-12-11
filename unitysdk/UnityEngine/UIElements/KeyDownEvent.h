#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Event; }
namespace UnityEngine::UIElements { class IPanel; }

#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_GETEQUIVALENTIMGUIEVENT_OFFSET UNITYSDK_OFFSET(0x15244720)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_POSTDISPATCH_OFFSET UNITYSDK_OFFSET(0x152445F0)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_SENDEQUIVALENTNAVIGATIONEVENTIFANY_OFFSET UNITYSDK_OFFSET(0x152439B0)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x152447C0)
#define UNITYENGINE_UIELEMENTS_KEYDOWNEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x152446E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyDownEvent_TypeDefinitionIndex = 48957;

	class KeyDownEvent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT__CCTOR_OFFSET))();
		}

		::System::Void SendEquivalentNavigationEventIfAny(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_SENDEQUIVALENTNAVIGATIONEVENTIFANY_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void PostDispatch(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_POSTDISPATCH_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void GetEquivalentImguiEvent(::UnityEngine::Event* EB3862D7F053BD0B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Event*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYDOWNEVENT_GETEQUIVALENTIMGUIEVENT_OFFSET))(this, EB3862D7F053BD0B);
		}
	};
}
