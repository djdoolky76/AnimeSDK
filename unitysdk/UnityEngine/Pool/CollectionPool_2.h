#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Pool { template <typename T> class ObjectPool_1; }

namespace UnityEngine::Pool
{
	inline static constexpr unsigned int CollectionPool_2_TypeDefinitionIndex = 52857;

	template <typename T1, typename T2>
	class CollectionPool_2 : public ::System::Object
	{
	public:
		static ::UnityEngine::Pool::ObjectPool_1<T1>** StaticGet_s_Pool()
		{
			return (::UnityEngine::Pool::ObjectPool_1<T1>**)Il2CppClass::FromTypeDefinitionIndex(CollectionPool_2_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
