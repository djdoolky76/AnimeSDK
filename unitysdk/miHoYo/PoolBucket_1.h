#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/PoolBucket.h"

namespace System { template <typename T> class Func_1; }

namespace miHoYo
{
	inline static constexpr unsigned int PoolBucket_1_TypeDefinitionIndex = 34123;

	template <typename T>
	class PoolBucket_1 : public ::miHoYo::PoolBucket
	{
	public:
		::Il2CppArray<T>* _typedItems; // 0x0
		::System::Int32 _typedCount; // 0x0
		::System::Func_1<T>* _typedAllocator; // 0x0
	};
}
