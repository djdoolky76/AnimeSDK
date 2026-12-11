#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MemoryPack { template <typename T> class MemoryPackFormatter_1; }

namespace MemoryPack
{
	inline static constexpr unsigned int MemoryPackFormatterProvider_Cache_1_TypeDefinitionIndex = 59616;

	template <typename T>
	class MemoryPackFormatterProvider_Cache_1 : public ::System::Object
	{
	public:
		static ::MemoryPack::MemoryPackFormatter_1<T>** StaticGet_formatter()
		{
			return (::MemoryPack::MemoryPackFormatter_1<T>**)Il2CppClass::FromTypeDefinitionIndex(MemoryPackFormatterProvider_Cache_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
