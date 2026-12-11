#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Buffers { template <typename T> class ArrayPool_1; }

namespace System::Buffers
{
	inline static constexpr unsigned int ArrayPool_1_TypeDefinitionIndex = 42587;

	template <typename T>
	class ArrayPool_1 : public ::System::Object
	{
	public:
		static ::System::Buffers::ArrayPool_1<T>** StaticGet__Shared_k__BackingField()
		{
			return (::System::Buffers::ArrayPool_1<T>**)Il2CppClass::FromTypeDefinitionIndex(ArrayPool_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
