#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_XCOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14E81DC0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int XCompare_TypeDefinitionIndex = 48148;

	struct alignas(4) XCompare
	{
		::System::Int32 Compare(::System::Double BF834F5665C88EA2, ::System::Double E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_XCOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
