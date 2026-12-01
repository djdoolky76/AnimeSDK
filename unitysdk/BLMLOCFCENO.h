#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCHFAMIADKO.h"
#include "unitysdk/OFEMIDEOFBO.h"

class MFMJJPPCBLI;

#define BLMLOCFCENO__CTOR_OFFSET UNITYSDK_OFFSET(0x190A7580)

inline static constexpr unsigned int BLMLOCFCENO_TypeDefinitionIndex = 15581;

class BLMLOCFCENO : public ::CCHFAMIADKO
{
public:
	::System::Void _ctor(::OFEMIDEOFBO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OFEMIDEOFBO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BLMLOCFCENO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
