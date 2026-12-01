#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ICOHHKEIFDE_HCNGPPJMPJD_OFFSET UNITYSDK_OFFSET(0x6F8770)
#define ICOHHKEIFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x6F8750)

inline static constexpr unsigned int ICOHHKEIFDE_TypeDefinitionIndex = 69015;

struct alignas(4) ICOHHKEIFDE
{
	::System::Int32 BIOCAHKFBAA; // 0x10
	::System::Single LLCJKPMDIFA; // 0x14
	::System::Single HMABENJHHNJ; // 0x18
	::System::Single IFBDKEHEPLE; // 0x1C

	::System::Void _ctor(::System::Int32 BIOCAHKFBAA, ::System::Single LLCJKPMDIFA, ::System::Single HMABENJHHNJ, ::System::Single IFBDKEHEPLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ICOHHKEIFDE__CTOR_OFFSET))(this, BIOCAHKFBAA, LLCJKPMDIFA, HMABENJHHNJ, IFBDKEHEPLE);
	}

	/*
	::System::Boolean HCNGPPJMPJD(::ICOHHKEIFDE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::ICOHHKEIFDE))((::PBYTE)hIl2Cpp + ICOHHKEIFDE_HCNGPPJMPJD_OFFSET))(this, AKKLNKEOECJ);
	}
	*/
};
