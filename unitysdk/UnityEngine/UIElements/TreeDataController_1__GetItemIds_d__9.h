#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TreeViewItemData_1.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeDataController_1__GetItemIds_d__9_TypeDefinitionIndex = 49509;

	template <typename T>
	class TreeDataController_1__GetItemIds_d__9 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Int32 __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::TreeViewItemData_1<::System::Object*>>* items; // 0x0
		::System::Collections::Generic::IEnumerable_1<::UnityEngine::UIElements::TreeViewItemData_1<::System::Object*>>* __3__items; // 0x0
		::System::Collections::Generic::IEnumerator_1<::UnityEngine::UIElements::TreeViewItemData_1<::System::Object*>>* __s__1; // 0x0
		::UnityEngine::UIElements::TreeViewItemData_1<::System::Object*> _item_5__2; // 0x0
	};
}
