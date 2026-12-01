#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

#define NHPMLHCLGHI_LFNOJKBLMJF_EXECUTE_OFFSET UNITYSDK_OFFSET(0x672560)

inline static constexpr unsigned int NHPMLHCLGHI_LFNOJKBLMJF_TypeDefinitionIndex = 62811;

struct alignas(8) NHPMLHCLGHI_LFNOJKBLMJF
{
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> PPLJGALPBKL; // 0x10

	::System::Void Execute(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Jobs::TransformAccess CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_LFNOJKBLMJF_EXECUTE_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}
};
