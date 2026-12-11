#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class IAsyncEnumerable_1; }

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int ConfiguredCancelableAsyncEnumerable_1_TypeDefinitionIndex = 61634;

	template <typename T>
	struct alignas(8) ConfiguredCancelableAsyncEnumerable_1
	{
		::System::Collections::Generic::IAsyncEnumerable_1<T>* _enumerable; // 0x0
		::System::Threading::CancellationToken _cancellationToken; // 0x0
		::System::Boolean _continueOnCapturedContext; // 0x0
	};
}
