#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::CompilerServices { template <typename T1, typename T2> class ConditionalWeakTable_2; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConditionalWeakTable_2_Enumerator_TypeDefinitionIndex = 42203;

	template <typename T1, typename T2>
	class ConditionalWeakTable_2_Enumerator : public ::System::Object
	{
	public:
		::System::Runtime::CompilerServices::ConditionalWeakTable_2<T1, T2>* _table; // 0x0
		::System::Int32 _currentIndex; // 0x0
		::System::Collections::Generic::KeyValuePair_2<T1, T2> _current; // 0x0
	};
}
