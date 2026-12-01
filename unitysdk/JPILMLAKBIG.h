#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAKOFEKDOK.h"
#include "unitysdk/KFEDHOJNBHG.h"

class IDGDKNMGEFD;

#define JPILMLAKBIG_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x18F2A8E0)
#define JPILMLAKBIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F2A8D0)

inline static constexpr unsigned int JPILMLAKBIG_TypeDefinitionIndex = 82468;

class JPILMLAKBIG : public ::JCAKOFEKDOK
{
public:
	::IDGDKNMGEFD* IFIKPNLOIMD; // 0x10

	::System::Void _ctor(::IDGDKNMGEFD* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::IDGDKNMGEFD*))((::PBYTE)hIl2Cpp + JPILMLAKBIG__CTOR_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KDOJFBFJMJD(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + JPILMLAKBIG_KDOJFBFJMJD_OFFSET))(this, IPLFPALKGGO);
	}
};
