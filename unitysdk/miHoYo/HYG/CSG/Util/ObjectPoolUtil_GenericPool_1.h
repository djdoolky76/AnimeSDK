#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/CSG/Util/ObjectPoolUtil_BasePool.h"

namespace System::Collections::Generic { template <typename T> class Stack_1; }

namespace miHoYo::HYG::CSG::Util
{
	inline static constexpr unsigned int ObjectPoolUtil_GenericPool_1_TypeDefinitionIndex = 7113;

	template <typename T>
	class ObjectPoolUtil_GenericPool_1 : public ::miHoYo::HYG::CSG::Util::ObjectPoolUtil_BasePool
	{
	public:
		::System::Collections::Generic::Stack_1<T>* pool; // 0x0
	};
}
