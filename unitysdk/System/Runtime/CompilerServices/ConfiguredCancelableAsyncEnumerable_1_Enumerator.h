#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IAsyncEnumerator_1; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredCancelableAsyncEnumerable_1_Enumerator_TypeDefinitionIndex = 61633;

	template <typename T>
	struct alignas(8) ConfiguredCancelableAsyncEnumerable_1_Enumerator
	{
		::System::Collections::Generic::IAsyncEnumerator_1<T>* _enumerator; // 0x0
		::System::Boolean _continueOnCapturedContext; // 0x0
	};
}
