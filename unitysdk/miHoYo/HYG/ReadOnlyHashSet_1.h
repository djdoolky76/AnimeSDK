#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReadOnlyHashSet_1_TypeDefinitionIndex = 4934;

	template <typename T>
	struct alignas(8) ReadOnlyHashSet_1
	{
		::System::Collections::Generic::HashSet_1<::System::Object*>* _set; // 0x0
	};
}
