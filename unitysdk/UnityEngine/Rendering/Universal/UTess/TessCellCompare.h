#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int3.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSCELLCOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14D44730)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int TessCellCompare_TypeDefinitionIndex = 47333;

	struct alignas(4) TessCellCompare
	{
		::System::Int32 Compare(::Unity::Mathematics::int3 BF834F5665C88EA2, ::Unity::Mathematics::int3 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Mathematics::int3, ::Unity::Mathematics::int3))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSCELLCOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
