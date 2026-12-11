#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int BurstRuntime_HashCode64_1_TypeDefinitionIndex = 52158;

	template <typename T>
	struct alignas(4) BurstRuntime_HashCode64_1
	{
		static ::System::Int64* StaticGet_Value()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(BurstRuntime_HashCode64_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}
