#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSJUNCTIONCOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14EF0010)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int TessJunctionCompare_TypeDefinitionIndex = 48355;

	struct alignas(4) TessJunctionCompare
	{
		::System::Int32 Compare(::Unity::Mathematics::int2 BF834F5665C88EA2, ::Unity::Mathematics::int2 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Mathematics::int2, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSJUNCTIONCOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
