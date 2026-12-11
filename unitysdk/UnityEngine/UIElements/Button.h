#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextElement.h"
#include "unitysdk/UnityEngine/UIElements/VisualElement_MeasureMode.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class String; }
namespace UnityEngine::UIElements { class Clickable; }
namespace UnityEngine::UIElements { class NavigationSubmitEvent; }

#define UNITYENGINE_UIELEMENTS_BUTTON_DOMEASURE_OFFSET UNITYSDK_OFFSET(0x15238600)
#define UNITYENGINE_UIELEMENTS_BUTTON_GET_CLICKABLE_OFFSET UNITYSDK_OFFSET(0x152382E0)
#define UNITYENGINE_UIELEMENTS_BUTTON_ONNAVIGATIONSUBMIT_OFFSET UNITYSDK_OFFSET(0x152385C0)
#define UNITYENGINE_UIELEMENTS_BUTTON_SET_CLICKABLE_OFFSET UNITYSDK_OFFSET(0x152386B0)
#define UNITYENGINE_UIELEMENTS_BUTTON__CCTOR_OFFSET UNITYSDK_OFFSET(0x15238570)
#define UNITYENGINE_UIELEMENTS_BUTTON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15238300)
#define UNITYENGINE_UIELEMENTS_BUTTON__CTOR_OFFSET UNITYSDK_OFFSET(0x152382F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int Button_TypeDefinitionIndex = 48907;

	class Button : public ::UnityEngine::UIElements::TextElement
	{
	public:
		static ::System::String** StaticGet_ussClassName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Button_TypeDefinitionIndex)->GetStaticField(0x2B2A0, 2);
		}
		static ::System::String** StaticGet_NonEmptyString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(Button_TypeDefinitionIndex)->GetStaticField(0x2B2A8, 2);
		}
		::UnityEngine::UIElements::Clickable* m_Clickable; // 0x4A0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::Action* F528A4F8CE0F463B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON__CTOR_1_OFFSET))(this, F528A4F8CE0F463B);
		}

		::UnityEngine::UIElements::Clickable* get_clickable()
		{
			return ((::UnityEngine::UIElements::Clickable*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_GET_CLICKABLE_OFFSET))(this);
		}

		::System::Void OnNavigationSubmit(::UnityEngine::UIElements::NavigationSubmitEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::NavigationSubmitEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_ONNAVIGATIONSUBMIT_OFFSET))(this, E69733F733EB6B08);
		}

		::UnityEngine::Vector2 DoMeasure(::System::Single B18AA8ACC61FEC14, ::UnityEngine::UIElements::VisualElement_MeasureMode F3F392E1474E04C4, ::System::Single A268DF4F373CF13C, ::UnityEngine::UIElements::VisualElement_MeasureMode F3061D40831FF240)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode, ::System::Single, ::UnityEngine::UIElements::VisualElement_MeasureMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_DOMEASURE_OFFSET))(this, B18AA8ACC61FEC14, F3F392E1474E04C4, A268DF4F373CF13C, F3061D40831FF240);
		}

		::System::Void set_clickable(::UnityEngine::UIElements::Clickable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::Clickable*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BUTTON_SET_CLICKABLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
