#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { template <typename T> class Action_1; }

namespace Animancer
{
	inline static constexpr unsigned int ObjectPool_1_Disposable_TypeDefinitionIndex = 58015;

	template <typename T>
	struct alignas(8) ObjectPool_1_Disposable
	{
		T Item; // 0x0
		::System::Action_1<T>* OnRelease; // 0x0
	};
}
