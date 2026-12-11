#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_CANSTARTDRAGARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152EF6E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int CanStartDragArgs_TypeDefinitionIndex = 49365;

	struct alignas(8) CanStartDragArgs
	{
		::UnityEngine::UIElements::VisualElement* draggedElement; // 0x10
		::System::Int32 id; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::IEnumerable_1<::System::Int32>* selectedIds; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* A15E4395E93EDECE, ::System::Int32 F91819856C862CCF, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* EC8B4DA686125E2E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Int32, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_CANSTARTDRAGARGS__CTOR_OFFSET))(this, A15E4395E93EDECE, F91819856C862CCF, EC8B4DA686125E2E);
		}
	};
}
