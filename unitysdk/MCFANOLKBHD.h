#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMOMDAECGEH.h"

class CDFPNCIFNDC;

#define MCFANOLKBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x15DBF910)

inline static constexpr unsigned int MCFANOLKBHD_TypeDefinitionIndex = 87662;

class MCFANOLKBHD : public ::MMOMDAECGEH
{
public:
	::System::Void _ctor(::CDFPNCIFNDC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::CDFPNCIFNDC*))((::PBYTE)hIl2Cpp + MCFANOLKBHD__CTOR_OFFSET))(this, PHHDCIKMJBO);
	}
};
