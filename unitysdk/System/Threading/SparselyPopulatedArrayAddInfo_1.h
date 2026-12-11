#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Threading { template <typename T> class SparselyPopulatedArrayFragment_1; }

namespace System::Threading
{
	inline static constexpr unsigned int SparselyPopulatedArrayAddInfo_1_TypeDefinitionIndex = 43127;

	template <typename T>
	struct alignas(8) SparselyPopulatedArrayAddInfo_1
	{
		::System::Threading::SparselyPopulatedArrayFragment_1<T>* _source; // 0x0
		::System::Int32 _index; // 0x0
	};
}
