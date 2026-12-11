#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TreeData_1.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int TreeDataController_1_TypeDefinitionIndex = 49510;

	template <typename T>
	class TreeDataController_1 : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::TreeData_1<T> m_TreeData; // 0x0
		::System::Collections::Generic::Stack_1<::System::Collections::Generic::IEnumerator_1<::System::Int32>*>* m_IteratorStack; // 0x0
	};
}
