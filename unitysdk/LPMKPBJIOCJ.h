#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FEDFOLPJMDI.h"
#include "unitysdk/NPDCOMNBBDN.h"

class MFMJJPPCBLI;

#define LPMKPBJIOCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1892E9F0)

inline static constexpr unsigned int LPMKPBJIOCJ_TypeDefinitionIndex = 13086;

class LPMKPBJIOCJ : public ::FEDFOLPJMDI
{
public:
	::System::Void _ctor(::NPDCOMNBBDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NPDCOMNBBDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LPMKPBJIOCJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
