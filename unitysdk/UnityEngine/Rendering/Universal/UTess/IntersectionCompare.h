#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Mathematics/double2.h"
#include "unitysdk/Unity/Mathematics/int2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/IntersectionCompare__xvasort_e__FixedBuffer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/IntersectionCompare__xvbsort_e__FixedBuffer.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_INTERSECTIONCOMPARE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14DBD330)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int IntersectionCompare_TypeDefinitionIndex = 47685;

	struct alignas(8) IntersectionCompare
	{
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::double2> points; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::Unity::Mathematics::int2> edges; // 0x20
		::System::Byte _padding1[0x8];
		::UnityEngine::Rendering::Universal::UTess::IntersectionCompare__xvasort_e__FixedBuffer xvasort; // 0x30
		::UnityEngine::Rendering::Universal::UTess::IntersectionCompare__xvbsort_e__FixedBuffer xvbsort; // 0x50

		::System::Int32 Compare(::Unity::Mathematics::int2 BF834F5665C88EA2, ::Unity::Mathematics::int2 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Mathematics::int2, ::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_INTERSECTIONCOMPARE_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
