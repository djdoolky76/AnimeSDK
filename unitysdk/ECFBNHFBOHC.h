#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/JIMHOIDJKGO.h"

#define ECFBNHFBOHC_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F46A460)
#define ECFBNHFBOHC__CTOR_OFFSET UNITYSDK_OFFSET(0x1F46A450)

inline static constexpr unsigned int ECFBNHFBOHC_TypeDefinitionIndex = 97900;

class ECFBNHFBOHC
{
public:
	::System::Int32 CJJKIKFPGHP; // 0x10
	::System::Int32 IFMGIMADPBA; // 0x14
	::System::Boolean IFKLAMPDINK; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 JLAHNGFLJDC; // 0x1C
	::System::Int32 KJLLFPDIGCO; // 0x20
	::System::Int32 JCEMDICONBB; // 0x24
	::System::Int32 HAICLEBIMDP; // 0x28
	::System::Int32 IMOFBMMGPEC; // 0x2C
	::System::Int32 HHLEADDGEKC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECFBNHFBOHC__CTOR_OFFSET))(this);
	}

	::JIMHOIDJKGO ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::JIMHOIDJKGO(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + ECFBNHFBOHC_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
