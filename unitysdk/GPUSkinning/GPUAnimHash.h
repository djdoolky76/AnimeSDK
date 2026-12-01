#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define GPUSKINNING_GPUANIMHASH_FNV1A_1_OFFSET UNITYSDK_OFFSET(0x2110CDA0)
#define GPUSKINNING_GPUANIMHASH_FNV1A_OFFSET UNITYSDK_OFFSET(0x2110D050)

namespace GPUSkinning
{
	inline static constexpr unsigned int GPUAnimHash_TypeDefinitionIndex = 18552;

	class GPUAnimHash : public ::System::Object
	{
	public:
		static ::System::UInt32 Fnv1a(::System::String* s)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMHASH_FNV1A_OFFSET))(s);
		}

		static ::System::UInt32 Fnv1a_1(::Il2CppArray<::System::Byte>* data)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GPUSKINNING_GPUANIMHASH_FNV1A_1_OFFSET))(data);
		}
	};
}
