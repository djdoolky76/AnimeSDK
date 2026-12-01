#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMAPILMDPPL.h"
#include "unitysdk/LPHEDIOALDN.h"

class MFMJJPPCBLI;

#define CLJIANGFOMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1797AC50)

inline static constexpr unsigned int CLJIANGFOMP_TypeDefinitionIndex = 12368;

class CLJIANGFOMP : public ::BMAPILMDPPL
{
public:
	::System::Void _ctor(::LPHEDIOALDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LPHEDIOALDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CLJIANGFOMP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
