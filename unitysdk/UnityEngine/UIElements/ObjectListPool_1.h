#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ObjectListPool_1_TypeDefinitionIndex = 48781;

	template <typename T>
	class ObjectListPool_1 : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::List_1<T>*>** StaticGet_pool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::System::Collections::Generic::List_1<T>*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectListPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
