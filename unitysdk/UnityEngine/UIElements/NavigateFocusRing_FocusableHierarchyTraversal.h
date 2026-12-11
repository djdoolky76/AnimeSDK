#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine::UIElements { class NavigateFocusRing_ChangeDirection; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_GETBESTOVERALL_OFFSET UNITYSDK_OFFSET(0x151DDBC0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_ORDER_OFFSET UNITYSDK_OFFSET(0x151DE1C0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_STRICTORDER_1_OFFSET UNITYSDK_OFFSET(0x151DE350)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_STRICTORDER_OFFSET UNITYSDK_OFFSET(0x151DE5F0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_TIEBREAKER_OFFSET UNITYSDK_OFFSET(0x151DE520)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_VALIDATEELEMENT_OFFSET UNITYSDK_OFFSET(0x151DE0D0)
#define UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_VALIDATEHIERARCHYTRAVERSAL_OFFSET UNITYSDK_OFFSET(0x151DDF70)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int NavigateFocusRing_FocusableHierarchyTraversal_TypeDefinitionIndex = 48624;

	struct alignas(8) NavigateFocusRing_FocusableHierarchyTraversal
	{
		::UnityEngine::UIElements::VisualElement* currentFocusable; // 0x10
		::UnityEngine::Rect validRect; // 0x18
		::System::Boolean firstPass; // 0x28
		::System::Byte _padding0[0x7];
		::UnityEngine::UIElements::NavigateFocusRing_ChangeDirection* direction; // 0x30

		::System::Boolean ValidateHierarchyTraversal(::UnityEngine::UIElements::VisualElement* EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_VALIDATEHIERARCHYTRAVERSAL_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Boolean ValidateElement(::UnityEngine::UIElements::VisualElement* EA22924C70403BEB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_VALIDATEELEMENT_OFFSET))(this, EA22924C70403BEB);
		}

		::System::Int32 Order(::UnityEngine::UIElements::VisualElement* BF834F5665C88EA2, ::UnityEngine::UIElements::VisualElement* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_ORDER_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 StrictOrder(::UnityEngine::UIElements::VisualElement* BF834F5665C88EA2, ::UnityEngine::UIElements::VisualElement* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_STRICTORDER_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Int32 StrictOrder_1(::UnityEngine::Rect E93D0F2101EC3AF2, ::UnityEngine::Rect F07C35A3559FB99F)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_STRICTORDER_1_OFFSET))(this, E93D0F2101EC3AF2, F07C35A3559FB99F);
		}

		::System::Int32 TieBreaker(::UnityEngine::Rect E93D0F2101EC3AF2, ::UnityEngine::Rect F07C35A3559FB99F)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_TIEBREAKER_OFFSET))(this, E93D0F2101EC3AF2, F07C35A3559FB99F);
		}

		::UnityEngine::UIElements::VisualElement* GetBestOverall(::UnityEngine::UIElements::VisualElement* E441F0D4C9D0A287, ::UnityEngine::UIElements::VisualElement* E5304FA008766708)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_NAVIGATEFOCUSRING_FOCUSABLEHIERARCHYTRAVERSAL_GETBESTOVERALL_OFFSET))(this, E441F0D4C9D0A287, E5304FA008766708);
		}
	};
}
