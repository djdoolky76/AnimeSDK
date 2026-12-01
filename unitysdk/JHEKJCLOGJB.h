#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAKOFEKDOK.h"
#include "unitysdk/KFEDHOJNBHG.h"

class FAPFBBBCPBG;

#define JHEKJCLOGJB_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x1627B840)
#define JHEKJCLOGJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1627B830)

inline static constexpr unsigned int JHEKJCLOGJB_TypeDefinitionIndex = 47671;

class JHEKJCLOGJB : public ::JCAKOFEKDOK
{
public:
	::FAPFBBBCPBG* IFIKPNLOIMD; // 0x10

	::System::Void _ctor(::FAPFBBBCPBG* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::FAPFBBBCPBG*))((::PBYTE)hIl2Cpp + JHEKJCLOGJB__CTOR_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KDOJFBFJMJD(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + JHEKJCLOGJB_KDOJFBFJMJD_OFFSET))(this, IPLFPALKGGO);
	}
};
