#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Predicate_1; }
namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }

namespace Coffee::UIParticleInternal
{
	inline static constexpr unsigned int InternalObjectPool_1_TypeDefinitionIndex = 60540;

	template <typename T>
	class InternalObjectPool_1 : public ::System::Object
	{
	public:
		::System::Predicate_1<T>* _onValid; // 0x0
		::UnityEngine::Pool::ObjectPool_1<T>* _pool; // 0x0
	};
}
