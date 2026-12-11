#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/TreeViewItemData_1.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeData_1_TypeDefinitionIndex = 48607;

	template <typename T>
	struct alignas(8) TreeData_1
	{
		::System::Collections::Generic::IList_1<::System::Int32>* m_RootItemIds; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::UIElements::TreeViewItemData_1<T>>* m_Tree; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* m_ParentIds; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*>* m_ChildrenIds; // 0x0
	};
}
