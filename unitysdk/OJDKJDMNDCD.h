#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/IBEKDJFOHJE.h"

#define OJDKJDMNDCD_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F9D6180)
#define OJDKJDMNDCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F9E9A20)

inline static constexpr unsigned int OJDKJDMNDCD_TypeDefinitionIndex = 97806;

class OJDKJDMNDCD
{
public:
	::System::Int32 JLAHNGFLJDC; // 0x10
	::System::Int32 IFMGIMADPBA; // 0x14
	::System::Int32 JCEMDICONBB; // 0x18
	::System::Int32 CJJKIKFPGHP; // 0x1C
	::System::Int32 HHLEADDGEKC; // 0x20
	::System::Int32 HAICLEBIMDP; // 0x24
	::System::Int32 KJLLFPDIGCO; // 0x28
	::System::Boolean MCNFMPFIPEI; // 0x2C
	::System::Byte _padding0[0x3];
	::System::Int32 IMOFBMMGPEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJDKJDMNDCD__CTOR_OFFSET))(this);
	}

	::IBEKDJFOHJE ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::IBEKDJFOHJE(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + OJDKJDMNDCD_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
