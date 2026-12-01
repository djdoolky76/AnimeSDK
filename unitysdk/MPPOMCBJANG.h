#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMCGCFGEADC.h"
#include "unitysdk/MNJOIKPCNLK.h"

class MFMJJPPCBLI;

#define MPPOMCBJANG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB8A6F0)

inline static constexpr unsigned int MPPOMCBJANG_TypeDefinitionIndex = 11917;

class MPPOMCBJANG : public ::OMCGCFGEADC
{
public:
	::System::Void _ctor(::MNJOIKPCNLK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MNJOIKPCNLK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MPPOMCBJANG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
