#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOCIHNPBGCK.h"
#include "unitysdk/HGLIAPDHENM.h"

class MFMJJPPCBLI;

#define PKGKMODLFEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC4A7B0)

inline static constexpr unsigned int PKGKMODLFEB_TypeDefinitionIndex = 98269;

class PKGKMODLFEB : public ::BOCIHNPBGCK
{
public:
	::System::Void _ctor(::HGLIAPDHENM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HGLIAPDHENM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKGKMODLFEB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
