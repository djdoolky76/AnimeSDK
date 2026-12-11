#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusChangeDirection; }
namespace UnityEngine::UIElements { class FocusController; }
namespace UnityEngine::UIElements { class Focusable; }
namespace UnityEngine::UIElements { class NavigateFocusRing_ChangeDirection; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements { class VisualElementFocusRing; }

#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETFOCUSCHANGEDIRECTION_OFFSET UNITYSDK_OFFSET(0x151DD310)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETNEXTFOCUSABLE2D_OFFSET UNITYSDK_OFFSET(0x151DD6A0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETNEXTFOCUSABLE_OFFSET UNITYSDK_OFFSET(0x151DDDA0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GET_FOCUSCONTROLLER_OFFSET UNITYSDK_OFFSET(0x151DD2E0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x151DDCF0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_ISNAVIGABLE_OFFSET UNITYSDK_OFFSET(0x151DDF20)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING__CCTOR_OFFSET UNITYSDK_OFFSET(0x151DCF00)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING__CTOR_OFFSET UNITYSDK_OFFSET(0x151DD1E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigateFocusRing_TypeDefinitionIndex = 48625;

	class NavigateFocusRing : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection** StaticGet_Right()
		{
			return (::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEA0, 2);
		}
		static ::UnityEngine::UIElements::FocusChangeDirection** StaticGet_Next()
		{
			return (::UnityEngine::UIElements::FocusChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEA8, 2);
		}
		static ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection** StaticGet_Up()
		{
			return (::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEB0, 2);
		}
		static ::UnityEngine::UIElements::FocusChangeDirection** StaticGet_Previous()
		{
			return (::UnityEngine::UIElements::FocusChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEB8, 2);
		}
		static ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection** StaticGet_Down()
		{
			return (::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEC0, 2);
		}
		static ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection** StaticGet_Left()
		{
			return (::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection**)Il2CppClass::FromTypeDefinitionIndex(NavigateFocusRing_TypeDefinitionIndex)->GetStaticField(0x2AEC8, 2);
		}
		::UnityEngine::UIElements::VisualElement* m_Root; // 0x10
		::UnityEngine::UIElements::VisualElementFocusRing* m_Ring; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING__CTOR_OFFSET))(this, BC540AF61DCC47B7);
		}

		::UnityEngine::UIElements::FocusController* get_focusController()
		{
			return ((::UnityEngine::UIElements::FocusController*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GET_FOCUSCONTROLLER_OFFSET))(this);
		}

		::UnityEngine::UIElements::FocusChangeDirection* GetFocusChangeDirection(::UnityEngine::UIElements::Focusable* EFC0AE322C46990D, ::UnityEngine::UIElements::EventBase* E0AE31CDB5AC59D6)
		{
			return ((::UnityEngine::UIElements::FocusChangeDirection*(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETFOCUSCHANGEDIRECTION_OFFSET))(this, EFC0AE322C46990D, E0AE31CDB5AC59D6);
		}

		::UnityEngine::UIElements::Focusable* GetNextFocusable2D(::UnityEngine::UIElements::Focusable* EFC0AE322C46990D, ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection* EB43923D60F530A4)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETNEXTFOCUSABLE2D_OFFSET))(this, EFC0AE322C46990D, EB43923D60F530A4);
		}

		static ::System::Boolean IsActive(::UnityEngine::UIElements::VisualElement* EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_ISACTIVE_OFFSET))(EA22924C70403BEB);
		}

		::UnityEngine::UIElements::Focusable* GetNextFocusable(::UnityEngine::UIElements::Focusable* EFC0AE322C46990D, ::UnityEngine::UIElements::FocusChangeDirection* EB43923D60F530A4)
		{
			return ((::UnityEngine::UIElements::Focusable*(*)(::PVOID, ::UnityEngine::UIElements::Focusable*, ::UnityEngine::UIElements::FocusChangeDirection*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_GETNEXTFOCUSABLE_OFFSET))(this, EFC0AE322C46990D, EB43923D60F530A4);
		}

		static ::System::Boolean IsNavigable(::UnityEngine::UIElements::Focusable* B2AB9DFDDAFC0884)
		{
			return ((::System::Boolean(*)(::UnityEngine::UIElements::Focusable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_ISNAVIGABLE_OFFSET))(B2AB9DFDDAFC0884);
		}
	};
}
