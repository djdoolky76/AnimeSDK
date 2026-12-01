#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFMPKMOBDBP.h"
#include "unitysdk/DCPPOOBPOIJ.h"

class MFMJJPPCBLI;

#define AGPENNDEPOM__CTOR_OFFSET UNITYSDK_OFFSET(0x16887E70)

inline static constexpr unsigned int AGPENNDEPOM_TypeDefinitionIndex = 11106;

class AGPENNDEPOM : public ::NFMPKMOBDBP
{
public:
	::System::Void _ctor(::DCPPOOBPOIJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DCPPOOBPOIJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AGPENNDEPOM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
