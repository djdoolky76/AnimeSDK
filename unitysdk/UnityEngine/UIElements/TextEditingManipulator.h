#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class TextEditingUtilities; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class FocusInEvent; }
namespace UnityEngine::UIElements { class FocusOutEvent; }
namespace UnityEngine::UIElements { class IVisualElementScheduledItem; }
namespace UnityEngine::UIElements { class TextEditorEventHandler; }
namespace UnityEngine::UIElements { class TextElement; }

#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_EXECUTEDEFAULTACTIONATTARGET_OFFSET UNITYSDK_OFFSET(0x152EAC20)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_GET_TOUCHSCREENTEXTFIELDCHANGED_OFFSET UNITYSDK_OFFSET(0x152EA5F0)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_INITTEXTEDITOREVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x152EA690)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_ONFOCUSINEVENT_OFFSET UNITYSDK_OFFSET(0x152EA870)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_ONFOCUSOUTEVENT_OFFSET UNITYSDK_OFFSET(0x152EA7C0)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x152EAD50)
#define UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR__ONFOCUSINEVENT_B__10_0_OFFSET UNITYSDK_OFFSET(0x152EA520)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextEditingManipulator_TypeDefinitionIndex = 49341;

	class TextEditingManipulator : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::TextElement* m_TextElement; // 0x10
		::UnityEngine::UIElements::TextEditorEventHandler* editingEventHandler; // 0x18
		::UnityEngine::TextEditingUtilities* editingUtilities; // 0x20
		::System::Boolean m_TouchScreenTextFieldInitialized; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::IVisualElementScheduledItem* m_HardwareKeyboardPoller; // 0x30

		::System::Void _ctor(::UnityEngine::UIElements::TextElement* B15A93F00BAD0A39)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR__CTOR_OFFSET))(this, B15A93F00BAD0A39);
		}

		::System::Void _OnFocusInEvent_b__10_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR__ONFOCUSINEVENT_B__10_0_OFFSET))(this);
		}

		::System::Boolean get_touchScreenTextFieldChanged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_GET_TOUCHSCREENTEXTFIELDCHANGED_OFFSET))(this);
		}

		::System::Void InitTextEditorEventHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_INITTEXTEDITOREVENTHANDLER_OFFSET))(this);
		}

		::System::Void OnFocusOutEvent(::UnityEngine::UIElements::FocusOutEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusOutEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_ONFOCUSOUTEVENT_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void OnFocusInEvent(::UnityEngine::UIElements::FocusInEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusInEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_ONFOCUSINEVENT_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITINGMANIPULATOR_EXECUTEDEFAULTACTIONATTARGET_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
