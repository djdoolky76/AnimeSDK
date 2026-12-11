#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/StartDragArgs.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_SETUPDRAGANDDROPARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152FC3E0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int SetupDragAndDropArgs_TypeDefinitionIndex = 49410;

	struct alignas(8) SetupDragAndDropArgs
	{
		::UnityEngine::UIElements::VisualElement* draggedElement; // 0x10
		::System::Collections::Generic::IEnumerable_1<::System::Int32>* selectedIds; // 0x18
		::UnityEngine::UIElements::StartDragArgs startDragArgs; // 0x20

		::System::Void _ctor(::UnityEngine::UIElements::VisualElement* A15E4395E93EDECE, ::System::Collections::Generic::IEnumerable_1<::System::Int32>* EC8B4DA686125E2E, ::UnityEngine::UIElements::StartDragArgs E43741E5F50D6ACD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Collections::Generic::IEnumerable_1<::System::Int32>*, ::UnityEngine::UIElements::StartDragArgs))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_SETUPDRAGANDDROPARGS__CTOR_OFFSET))(this, A15E4395E93EDECE, EC8B4DA686125E2E, E43741E5F50D6ACD);
		}
	};
}
