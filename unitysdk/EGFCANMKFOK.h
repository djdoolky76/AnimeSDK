#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPIOAAEPPED.h"
#include "unitysdk/CPAHGMPPEGK.h"

class MFMJJPPCBLI;

#define EGFCANMKFOK__CTOR_OFFSET UNITYSDK_OFFSET(0x1798CAD0)

inline static constexpr unsigned int EGFCANMKFOK_TypeDefinitionIndex = 14735;

class EGFCANMKFOK : public ::GPIOAAEPPED
{
public:
	::System::Void _ctor(::CPAHGMPPEGK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CPAHGMPPEGK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EGFCANMKFOK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
