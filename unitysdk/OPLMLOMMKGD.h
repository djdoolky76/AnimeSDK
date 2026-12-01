#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOAFDMEAIIO.h"
#include "unitysdk/KPCAOMIPMAN.h"

class MFMJJPPCBLI;

#define OPLMLOMMKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15CCB0)

inline static constexpr unsigned int OPLMLOMMKGD_TypeDefinitionIndex = 12843;

class OPLMLOMMKGD : public ::GOAFDMEAIIO
{
public:
	::System::Void _ctor(::KPCAOMIPMAN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KPCAOMIPMAN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OPLMLOMMKGD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
