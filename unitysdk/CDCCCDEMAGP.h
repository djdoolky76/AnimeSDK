#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BGANMIPNNNB.h"
#include "unitysdk/CNFLFIHGMHB.h"

class MFMJJPPCBLI;

#define CDCCCDEMAGP_PBMFLPLBHGP_OFFSET UNITYSDK_OFFSET(0x17ADD3C0)
#define CDCCCDEMAGP__CTOR_OFFSET UNITYSDK_OFFSET(0x17ADD220)

inline static constexpr unsigned int CDCCCDEMAGP_TypeDefinitionIndex = 17047;

class CDCCCDEMAGP : public ::BGANMIPNNNB
{
public:
	::System::Int32 MCCECFGAEBE; // 0x108
	::System::Boolean GENHGOLDHEE; // 0x10C
	::System::Byte _padding0[0x3];
	::System::Int32 OFELLOIPIOE; // 0x110

	::System::Void _ctor(::CNFLFIHGMHB PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CNFLFIHGMHB, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CDCCCDEMAGP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean PBMFLPLBHGP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCCCDEMAGP_PBMFLPLBHGP_OFFSET))(this);
	}
};
