#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPHBMLNLLIM.h"
#include "unitysdk/NEOGCCMCEPI.h"

class MFMJJPPCBLI;

#define OPECJGAMPLM__CTOR_OFFSET UNITYSDK_OFFSET(0x18C61480)

inline static constexpr unsigned int OPECJGAMPLM_TypeDefinitionIndex = 18000;

class OPECJGAMPLM : public ::IPHBMLNLLIM
{
public:
	::System::Void _ctor(::NEOGCCMCEPI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NEOGCCMCEPI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OPECJGAMPLM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
