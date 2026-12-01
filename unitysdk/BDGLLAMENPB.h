#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IIILFIKJNPC.h"

class LELBNLLKNKE;

#define BDGLLAMENPB_HDPFGJDCONP_OFFSET UNITYSDK_OFFSET(0x14C699E0)
#define BDGLLAMENPB__CTOR_OFFSET UNITYSDK_OFFSET(0x14C69A90)

inline static constexpr unsigned int BDGLLAMENPB_TypeDefinitionIndex = 89770;

class BDGLLAMENPB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDGLLAMENPB__CTOR_OFFSET))(this);
	}

	::System::Int32 HDPFGJDCONP(::LELBNLLKNKE* FAKOBNJCFFK, ::IIILFIKJNPC HHDLKKEKKGO)
	{
		return ((::System::Int32(*)(::PVOID, ::LELBNLLKNKE*, ::IIILFIKJNPC))((::PBYTE)hIl2Cpp + BDGLLAMENPB_HDPFGJDCONP_OFFSET))(this, FAKOBNJCFFK, HHDLKKEKKGO);
	}
};
