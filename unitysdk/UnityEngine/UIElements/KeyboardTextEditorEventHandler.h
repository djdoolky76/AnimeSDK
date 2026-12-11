#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TextEditorEventHandler.h"

namespace UnityEngine { class Event; }
namespace UnityEngine { class TextEditingUtilities; }
namespace UnityEngine::UIElements { class BlurEvent; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class ExecuteCommandEvent; }
namespace UnityEngine::UIElements { class FocusEvent; }
namespace UnityEngine::UIElements { class KeyDownEvent; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class ValidateCommandEvent; }

#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET UNITYSDK_OFFSET(0x152CC4E0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONBLUR_OFFSET UNITYSDK_OFFSET(0x152CB1A0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONEXECUTECOMMANDEVENT_OFFSET UNITYSDK_OFFSET(0x152CC690)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONFOCUS_OFFSET UNITYSDK_OFFSET(0x152CB0D0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONKEYDOWN_OFFSET UNITYSDK_OFFSET(0x152CB9E0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONVALIDATECOMMANDEVENT_OFFSET UNITYSDK_OFFSET(0x152CB640)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_UPDATELABEL_OFFSET UNITYSDK_OFFSET(0x152CB1D0)
#define UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x152CB560)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int KeyboardTextEditorEventHandler_TypeDefinitionIndex = 49238;

	class KeyboardTextEditorEventHandler : public ::UnityEngine::UIElements::TextEditorEventHandler
	{
	public:
		::UnityEngine::Event* m_ImguiEvent; // 0x20
		::System::Boolean m_Changed; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::TextElement* B15A93F00BAD0A39, ::UnityEngine::TextEditingUtilities* AB80AA697FE5C853)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*, ::UnityEngine::TextEditingUtilities*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER__CTOR_OFFSET))(this, B15A93F00BAD0A39, AB80AA697FE5C853);
		}

		::System::Void OnFocus(::UnityEngine::UIElements::FocusEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::FocusEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONFOCUS_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void OnBlur(::UnityEngine::UIElements::BlurEvent* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BlurEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONBLUR_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void UpdateLabel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_UPDATELABEL_OFFSET))(this);
		}

		::System::Void OnValidateCommandEvent(::UnityEngine::UIElements::ValidateCommandEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ValidateCommandEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONVALIDATECOMMANDEVENT_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnKeyDown(::UnityEngine::UIElements::KeyDownEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::KeyDownEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONKEYDOWN_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void OnExecuteCommandEvent(::UnityEngine::UIElements::ExecuteCommandEvent* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ExecuteCommandEvent*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_KEYBOARDTEXTEDITOREVENTHANDLER_ONEXECUTECOMMANDEVENT_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
