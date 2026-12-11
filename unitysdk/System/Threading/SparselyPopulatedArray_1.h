#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { template <typename T> class SparselyPopulatedArrayFragment_1; }

namespace System::Threading
{
	inline static constexpr unsigned int SparselyPopulatedArray_1_TypeDefinitionIndex = 42186;

	template <typename T>
	class SparselyPopulatedArray_1 : public ::System::Object
	{
	public:
		::System::Threading::SparselyPopulatedArrayFragment_1<T>* _head; // 0x0
		::System::Threading::SparselyPopulatedArrayFragment_1<T>* _tail; // 0x0
	};
}
