#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFBFAIOAGOM.h"
#include "unitysdk/IDPFLOCLNIJ.h"

class MFMJJPPCBLI;

#define CBMPCCLGODC__CTOR_OFFSET UNITYSDK_OFFSET(0x16B1F200)

inline static constexpr unsigned int CBMPCCLGODC_TypeDefinitionIndex = 12891;

class CBMPCCLGODC : public ::CFBFAIOAGOM
{
public:
	::System::Void _ctor(::IDPFLOCLNIJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IDPFLOCLNIJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CBMPCCLGODC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
