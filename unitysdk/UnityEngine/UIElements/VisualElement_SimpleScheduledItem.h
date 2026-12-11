#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TimerState.h"

namespace System { class Action; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SIMPLESCHEDULEDITEM_PERFORMTIMERUPDATE_OFFSET UNITYSDK_OFFSET(0x152A77E0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_SIMPLESCHEDULEDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x15298880)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_SimpleScheduledItem_TypeDefinitionIndex = 49211;

	class VisualElement_SimpleScheduledItem
	{
	public:
		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* FB24A3D5CE80D662, ::System::Action* E70C7A11DD0E34C0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SIMPLESCHEDULEDITEM__CTOR_OFFSET))(this, FB24A3D5CE80D662, E70C7A11DD0E34C0);
		}

		::System::Void PerformTimerUpdate(::UnityEngine::UIElements::TimerState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TimerState))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_SIMPLESCHEDULEDITEM_PERFORMTIMERUPDATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
