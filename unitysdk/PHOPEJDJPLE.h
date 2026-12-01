#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DAKANKLPECA.h"
#include "unitysdk/BDHKDMBJCFG.h"

class MFMJJPPCBLI;

#define PHOPEJDJPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7C7CF0)

inline static constexpr unsigned int PHOPEJDJPLE_TypeDefinitionIndex = 11023;

class PHOPEJDJPLE : public ::DAKANKLPECA
{
public:
	::System::Void _ctor(::BDHKDMBJCFG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDHKDMBJCFG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PHOPEJDJPLE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
