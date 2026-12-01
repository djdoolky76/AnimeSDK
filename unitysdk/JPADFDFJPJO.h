#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIODMINEBEH.h"
#include "unitysdk/CGBALLMAIHO.h"

class MFMJJPPCBLI;

#define JPADFDFJPJO__CTOR_OFFSET UNITYSDK_OFFSET(0x16C49D20)

inline static constexpr unsigned int JPADFDFJPJO_TypeDefinitionIndex = 16189;

class JPADFDFJPJO : public ::DIODMINEBEH
{
public:
	::System::Void _ctor(::CGBALLMAIHO PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CGBALLMAIHO, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + JPADFDFJPJO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
