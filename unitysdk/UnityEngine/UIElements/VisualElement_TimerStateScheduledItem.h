#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/TimerState.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TIMERSTATESCHEDULEDITEM_PERFORMTIMERUPDATE_OFFSET UNITYSDK_OFFSET(0x152A77A0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENT_TIMERSTATESCHEDULEDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x152972B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int VisualElement_TimerStateScheduledItem_TypeDefinitionIndex = 49210;

	class VisualElement_TimerStateScheduledItem
	{
	public:
		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* FB24A3D5CE80D662, ::System::Action_1<::UnityEngine::UIElements::TimerState>* E70C7A11DD0E34C0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Action_1<::UnityEngine::UIElements::TimerState>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TIMERSTATESCHEDULEDITEM__CTOR_OFFSET))(this, FB24A3D5CE80D662, E70C7A11DD0E34C0);
		}

		::System::Void PerformTimerUpdate(::UnityEngine::UIElements::TimerState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TimerState))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_VISUALELEMENT_TIMERSTATESCHEDULEDITEM_PERFORMTIMERUPDATE_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
