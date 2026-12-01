#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

#define JNKCDCJJBPO_LAMHPHEFIIF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x861A10)

inline static constexpr unsigned int JNKCDCJJBPO_LAMHPHEFIIF_TypeDefinitionIndex = 41910;

struct alignas(4) JNKCDCJJBPO_LAMHPHEFIIF
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Jobs::TransformAccess CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + JNKCDCJJBPO_LAMHPHEFIIF_EXECUTE_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}
};
