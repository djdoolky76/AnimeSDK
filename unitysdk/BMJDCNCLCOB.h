#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPCMKFLEFFE.h"
#include "unitysdk/JIBALLECNIF.h"

class MFMJJPPCBLI;

#define BMJDCNCLCOB__CTOR_OFFSET UNITYSDK_OFFSET(0x17F7D4D0)

inline static constexpr unsigned int BMJDCNCLCOB_TypeDefinitionIndex = 17358;

class BMJDCNCLCOB : public ::IPCMKFLEFFE
{
public:
	::System::Void _ctor(::JIBALLECNIF PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JIBALLECNIF, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMJDCNCLCOB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
