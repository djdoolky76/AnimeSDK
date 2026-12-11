#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { template <typename T> class SparselyPopulatedArrayFragment_1; }

namespace System::Threading
{
	inline static constexpr unsigned int SparselyPopulatedArrayFragment_1_TypeDefinitionIndex = 43197;

	template <typename T>
	class SparselyPopulatedArrayFragment_1 : public ::System::Object
	{
	public:
		::Il2CppArray<T>* _elements; // 0x0
		::System::Int32 _freeCount; // 0x0
		::System::Threading::SparselyPopulatedArrayFragment_1<T>* _next; // 0x0
		::System::Threading::SparselyPopulatedArrayFragment_1<T>* _prev; // 0x0
	};
}
