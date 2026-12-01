#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MDFOPOBGHLP.h"
#include "unitysdk/CIOKJDKLMDA.h"

class MFMJJPPCBLI;

#define IPNBJCDIDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1455F180)

inline static constexpr unsigned int IPNBJCDIDBP_TypeDefinitionIndex = 15001;

class IPNBJCDIDBP : public ::MDFOPOBGHLP
{
public:
	::System::Void _ctor(::CIOKJDKLMDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIOKJDKLMDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IPNBJCDIDBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
