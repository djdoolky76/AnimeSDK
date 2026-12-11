#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_BURSTRUNTIME_HASHSTRINGWITHFNV1A64_OFFSET UNITYSDK_OFFSET(0x15040D50)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int BurstRuntime_TypeDefinitionIndex = 52159;

	class BurstRuntime : public ::System::Object
	{
	public:
		static ::System::Int64 HashStringWithFNV1A64(::System::String* A2844BA7B3ADC246)
		{
			return ((::System::Int64(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_BURSTRUNTIME_HASHSTRINGWITHFNV1A64_OFFSET))(A2844BA7B3ADC246);
		}
	};
}
