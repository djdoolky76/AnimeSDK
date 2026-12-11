#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/int4.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_DELAEDGECOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14F0F4A0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int DelaEdgeCompare_TypeDefinitionIndex = 48436;

	struct alignas(4) DelaEdgeCompare
	{
		::System::Int32 Compare(::Unity::Mathematics::int4 BF834F5665C88EA2, ::Unity::Mathematics::int4 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Mathematics::int4, ::Unity::Mathematics::int4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_DELAEDGECOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
