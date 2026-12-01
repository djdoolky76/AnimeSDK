#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAKOFEKDOK.h"
#include "unitysdk/KFEDHOJNBHG.h"

class NNPMEKCJKJL;

#define JLKEMCNDDFE_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0xFED72C0)
#define JLKEMCNDDFE__CTOR_OFFSET UNITYSDK_OFFSET(0xFED72B0)

inline static constexpr unsigned int JLKEMCNDDFE_TypeDefinitionIndex = 70537;

class JLKEMCNDDFE : public ::JCAKOFEKDOK
{
public:
	::NNPMEKCJKJL* IFIKPNLOIMD; // 0x10

	::System::Void _ctor(::NNPMEKCJKJL* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::NNPMEKCJKJL*))((::PBYTE)hIl2Cpp + JLKEMCNDDFE__CTOR_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KDOJFBFJMJD(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + JLKEMCNDDFE_KDOJFBFJMJD_OFFSET))(this, IPLFPALKGGO);
	}
};
