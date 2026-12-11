#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace Animancer
{
	inline static constexpr unsigned int Key_KeyedList_1_TypeDefinitionIndex = 58023;

	template <typename T>
	class Key_KeyedList_1 : public ::System::Object
	{
	public:
		// static const ::System::String* SingleUse; // 0x0
		// static const ::System::String* NotFound; // 0x0
		::System::Collections::Generic::List_1<T>* Items; // 0x0
	};
}
