#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { class VisualElement; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UQueryState_1_Enumerator_TypeDefinitionIndex = 49324;

	template <typename T>
	struct alignas(8) UQueryState_1_Enumerator
	{
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElement*>* iterationList; // 0x0
		::System::Int32 currentIndex; // 0x0
	};
}
