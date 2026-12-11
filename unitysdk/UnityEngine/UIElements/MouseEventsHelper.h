#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine::UIElements { class IMouseEvent; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_MOUSEEVENTSHELPER_SENDMOUSEOVERMOUSEOUT_OFFSET UNITYSDK_OFFSET(0x1525E120)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MouseEventsHelper_TypeDefinitionIndex = 49126;

	class MouseEventsHelper : public ::System::Object
	{
	public:
		static ::System::Void SendMouseOverMouseOut(::UnityEngine::UIElements::VisualElement* B1A6EDD743011012, ::UnityEngine::UIElements::VisualElement* F2667B98130EFC21, ::UnityEngine::UIElements::IMouseEvent* E8F8E74323FB9A1E, ::UnityEngine::Vector2 B7469AD66B694964)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::IMouseEvent*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_MOUSEEVENTSHELPER_SENDMOUSEOVERMOUSEOUT_OFFSET))(B1A6EDD743011012, F2667B98130EFC21, E8F8E74323FB9A1E, B7469AD66B694964);
		}
	};
}
