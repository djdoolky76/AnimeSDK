#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class IIIFKIIKCBB;

#define IGDJDAKBNPK_GKGDCODKJDO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7C2020)
#define IGDJDAKBNPK_GKGDCODKJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int IGDJDAKBNPK_GKGDCODKJDO_TypeDefinitionIndex = 73881;

struct alignas(8) IGDJDAKBNPK_GKGDCODKJDO
{
	::IIIFKIIKCBB* PJENOBOPJDL; // 0x10

	::System::Void _ctor(::IIIFKIIKCBB* BLMFPIAIIFC)
	{
		return ((::System::Void(*)(::PVOID, ::IIIFKIIKCBB*))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_GKGDCODKJDO__CTOR_OFFSET))(this, BLMFPIAIIFC);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDJDAKBNPK_GKGDCODKJDO_DISPOSE_OFFSET))(this);
	}
};
