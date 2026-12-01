#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAIKMBDAPBK.h"
#include "unitysdk/ABHPPMCCNDO.h"

class MFMJJPPCBLI;

#define MDLINLEANEI__CTOR_OFFSET UNITYSDK_OFFSET(0x1772EC20)

inline static constexpr unsigned int MDLINLEANEI_TypeDefinitionIndex = 15726;

class MDLINLEANEI : public ::LAIKMBDAPBK
{
public:
	::System::Void _ctor(::ABHPPMCCNDO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ABHPPMCCNDO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDLINLEANEI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
