#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HBOFGOFNDOK.h"
#include "unitysdk/MOGIKMDHDCI.h"

class MFMJJPPCBLI;

#define FGFDAHPHKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x14536670)

inline static constexpr unsigned int FGFDAHPHKBK_TypeDefinitionIndex = 14483;

class FGFDAHPHKBK : public ::HBOFGOFNDOK
{
public:
	::System::Void _ctor(::MOGIKMDHDCI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MOGIKMDHDCI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FGFDAHPHKBK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
