#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHEFIOPPHLP.h"
#include "unitysdk/GPPIJIKNINC.h"

class MFMJJPPCBLI;

#define ADFAMEPMEFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14997500)

inline static constexpr unsigned int ADFAMEPMEFO_TypeDefinitionIndex = 10020;

class ADFAMEPMEFO : public ::MHEFIOPPHLP
{
public:
	::System::Void _ctor(::GPPIJIKNINC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GPPIJIKNINC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ADFAMEPMEFO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
