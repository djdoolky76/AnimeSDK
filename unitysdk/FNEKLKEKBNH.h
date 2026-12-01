#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LEGFDHBINMA.h"
#include "unitysdk/HMIICNPPDBI.h"

class MFMJJPPCBLI;

#define FNEKLKEKBNH__CTOR_OFFSET UNITYSDK_OFFSET(0x152B1790)

inline static constexpr unsigned int FNEKLKEKBNH_TypeDefinitionIndex = 16345;

class FNEKLKEKBNH : public ::LEGFDHBINMA
{
public:
	::System::Void _ctor(::HMIICNPPDBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HMIICNPPDBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FNEKLKEKBNH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
