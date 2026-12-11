#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Animancer
{
	inline static constexpr unsigned int LazyStack_1_TypeDefinitionIndex = 58004;

	template <typename T>
	class LazyStack_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* Stack; // 0x0
		::System::Int32 _CurrentIndex; // 0x0
		T _Current_k__BackingField; // 0x0
	};
}
