#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace UnityEngine::UIElements { template <typename T> class TreeDataController_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeDataController_1__GetAllItemIds_d__13_TypeDefinitionIndex = 49508;

	template <typename T>
	class TreeDataController_1__GetAllItemIds_d__13 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Int32 __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Int32>* rootIds; // 0x0
		::System::Collections::Generic::IEnumerable_1<::System::Int32>* __3__rootIds; // 0x0
		::UnityEngine::UIElements::TreeDataController_1<::System::Object*>* __4__this; // 0x0
		::System::Collections::Generic::IEnumerator_1<::System::Int32>* _currentIterator_5__1; // 0x0
		::System::Boolean _hasNext_5__2; // 0x0
		::System::Int32 _currentItemId_5__3; // 0x0
	};
}
