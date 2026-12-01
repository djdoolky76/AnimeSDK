#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BECBEOBNLPD.h"
#include "unitysdk/HJCNBINMDFH.h"

class MFMJJPPCBLI;

#define MMHAODIDIGG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D900690)

inline static constexpr unsigned int MMHAODIDIGG_TypeDefinitionIndex = 10604;

class MMHAODIDIGG : public ::BECBEOBNLPD
{
public:
	::System::Void _ctor(::HJCNBINMDFH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HJCNBINMDFH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMHAODIDIGG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
