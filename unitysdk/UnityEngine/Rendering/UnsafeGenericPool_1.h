#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering { template <typename T> class ObjectPool_1; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int UnsafeGenericPool_1_TypeDefinitionIndex = 54139;

	template <typename T>
	class UnsafeGenericPool_1 : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ObjectPool_1<::System::Object*>** StaticGet_s_Pool()
		{
			return (::UnityEngine::Rendering::ObjectPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UnsafeGenericPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
