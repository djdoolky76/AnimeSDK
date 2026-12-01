#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BHOMFPMBKEO.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"

#define CGEEBGFKMME_DCKOOMOIFMN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7399A0)
#define CGEEBGFKMME_DCKOOMOIFMN_KALLOMGAKHH_OFFSET UNITYSDK_OFFSET(0x126F1FB0)

inline static constexpr unsigned int CGEEBGFKMME_DCKOOMOIFMN_TypeDefinitionIndex = 76382;

struct alignas(8) CGEEBGFKMME_DCKOOMOIFMN
{
	::Unity::Collections::NativeList_1<::BHOMFPMBKEO> LCDHNFKDNIO; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeHashMap_2<::System::Int32, ::System::Int32> CNKDKENFPOH; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Mathematics::quaternion JPKFDPMINND; // 0x30
	::Unity::Mathematics::float3 LCLPCOEIIFJ; // 0x40

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGEEBGFKMME_DCKOOMOIFMN_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}

	static ::Unity::Mathematics::float3 KALLOMGAKHH(::Unity::Mathematics::quaternion DGLDPDOBKLN)
	{
		return ((::Unity::Mathematics::float3(*)(::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + CGEEBGFKMME_DCKOOMOIFMN_KALLOMGAKHH_OFFSET))(DGLDPDOBKLN);
	}
};
