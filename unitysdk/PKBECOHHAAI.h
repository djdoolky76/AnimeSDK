#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLMPINELHME.h"
#include "unitysdk/HOBOJLFCCFA.h"

class MFMJJPPCBLI;

#define PKBECOHHAAI__CTOR_OFFSET UNITYSDK_OFFSET(0x207D1A10)

inline static constexpr unsigned int PKBECOHHAAI_TypeDefinitionIndex = 98389;

class PKBECOHHAAI : public ::DLMPINELHME
{
public:
	::System::Void _ctor(::HOBOJLFCCFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HOBOJLFCCFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKBECOHHAAI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
