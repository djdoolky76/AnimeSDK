#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Jobs/TransformAccess.h"

#define LEKONOGLPHE_JBAOPIBPGLM_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7F1480)

inline static constexpr unsigned int LEKONOGLPHE_JBAOPIBPGLM_TypeDefinitionIndex = 62312;

struct alignas(8) LEKONOGLPHE_JBAOPIBPGLM
{
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> LCDHNFKDNIO; // 0x10

	::System::Void Execute(::System::Int32 BIOCAHKFBAA, ::UnityEngine::Jobs::TransformAccess CBDMOGKMJNH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Jobs::TransformAccess))((::PBYTE)hIl2Cpp + LEKONOGLPHE_JBAOPIBPGLM_EXECUTE_OFFSET))(this, BIOCAHKFBAA, CBDMOGKMJNH);
	}
};
