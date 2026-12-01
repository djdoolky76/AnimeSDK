#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JCAKOFEKDOK.h"
#include "unitysdk/KFEDHOJNBHG.h"

class DBPLHALEHNE;

#define PBEKAAHIPBN_KDOJFBFJMJD_OFFSET UNITYSDK_OFFSET(0x1B8AA350)
#define PBEKAAHIPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8AA340)

inline static constexpr unsigned int PBEKAAHIPBN_TypeDefinitionIndex = 66240;

class PBEKAAHIPBN : public ::JCAKOFEKDOK
{
public:
	::DBPLHALEHNE* IFIKPNLOIMD; // 0x10

	::System::Void _ctor(::DBPLHALEHNE* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::DBPLHALEHNE*))((::PBYTE)hIl2Cpp + PBEKAAHIPBN__CTOR_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void KDOJFBFJMJD(::KFEDHOJNBHG& IPLFPALKGGO)
	{
		return ((::System::Void(*)(::PVOID, ::KFEDHOJNBHG&))((::PBYTE)hIl2Cpp + PBEKAAHIPBN_KDOJFBFJMJD_OFFSET))(this, IPLFPALKGGO);
	}
};
