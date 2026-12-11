#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Properties
{
	inline static constexpr unsigned int TypeUtility_Cache_1_TypeDefinitionIndex = 60604;

	template <typename T>
	struct alignas(4) TypeUtility_Cache_1
	{
		static ::System::Object** StaticGet_TypeConstructor()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TypeUtility_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
