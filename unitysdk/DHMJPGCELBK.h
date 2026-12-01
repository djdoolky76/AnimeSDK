#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBPGLCOHOLE.h"
#include "unitysdk/KJPLNABPCIA.h"

class MFMJJPPCBLI;

#define DHMJPGCELBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1459F250)

inline static constexpr unsigned int DHMJPGCELBK_TypeDefinitionIndex = 13060;

class DHMJPGCELBK : public ::OBPGLCOHOLE
{
public:
	::System::Void _ctor(::KJPLNABPCIA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KJPLNABPCIA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DHMJPGCELBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
