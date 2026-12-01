#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KNMAFHMICGP.h"
#include "unitysdk/EMPKDNFCNOF.h"

class MFMJJPPCBLI;

#define CBNPHBIGMBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17971AB0)

inline static constexpr unsigned int CBNPHBIGMBC_TypeDefinitionIndex = 17665;

class CBNPHBIGMBC : public ::KNMAFHMICGP
{
public:
	::System::Void _ctor(::EMPKDNFCNOF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EMPKDNFCNOF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBNPHBIGMBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
