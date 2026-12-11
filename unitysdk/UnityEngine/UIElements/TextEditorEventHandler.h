#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class TextEditingUtilities; }
namespace UnityEngine::UIElements { class EventBase; }
namespace UnityEngine::UIElements { class TextElement; }

#define UNITYENGINE_UIELEMENTS_TEXTEDITOREVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET UNITYSDK_OFFSET(0x15277F20)
#define UNITYENGINE_UIELEMENTS_TEXTEDITOREVENTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x15277F10)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TextEditorEventHandler_TypeDefinitionIndex = 49146;

	class TextEditorEventHandler : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::TextElement* textElement; // 0x10
		::UnityEngine::TextEditingUtilities* editingUtilities; // 0x18

		::System::Void _ctor(::UnityEngine::UIElements::TextElement* B15A93F00BAD0A39, ::UnityEngine::TextEditingUtilities* AB80AA697FE5C853)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*, ::UnityEngine::TextEditingUtilities*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITOREVENTHANDLER__CTOR_OFFSET))(this, B15A93F00BAD0A39, AB80AA697FE5C853);
		}

		::System::Void ExecuteDefaultActionAtTarget(::UnityEngine::UIElements::EventBase* E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::EventBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_TEXTEDITOREVENTHANDLER_EXECUTEDEFAULTACTIONATTARGET_OFFSET))(this, E69733F733EB6B08);
		}
	};
}
