#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeViewItemData_1_TypeDefinitionIndex = 49490;

	template <typename T>
	struct alignas(8) TreeViewItemData_1
	{
		::System::Int32 _id_k__BackingField; // 0x0
		T m_Data; // 0x0
		::System::Collections::Generic::IList_1<::UnityEngine::UIElements::TreeViewItemData_1<T>>* m_Children; // 0x0
	};
}
