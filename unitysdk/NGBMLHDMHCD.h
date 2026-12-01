#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

#define NGBMLHDMHCD_EXECUTE_OFFSET UNITYSDK_OFFSET(0x9EB180)

inline static constexpr unsigned int NGBMLHDMHCD_TypeDefinitionIndex = 8530;

struct alignas(4) NGBMLHDMHCD
{
	::System::Int32 ABBAJPFLGNF; // 0x10

	::System::Void Execute(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Jobs::TransformAccess CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + NGBMLHDMHCD_EXECUTE_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}
};
