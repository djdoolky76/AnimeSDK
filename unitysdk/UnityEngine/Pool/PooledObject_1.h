#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Pool { template <typename T> class IObjectPool_1; }

namespace UnityEngine::Pool
{
	inline static constexpr unsigned int PooledObject_1_TypeDefinitionIndex = 52280;

	template <typename T>
	struct alignas(8) PooledObject_1
	{
		T m_ToReturn; // 0x0
		::UnityEngine::Pool::IObjectPool_1<T>* m_Pool; // 0x0
	};
}
