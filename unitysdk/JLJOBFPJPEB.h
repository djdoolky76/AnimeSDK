#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNMPKCLKGPE.h"

class ENHIOHIILDE;

#define JLJOBFPJPEB_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x1F604310)
#define JLJOBFPJPEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1F6042D0)

inline static constexpr unsigned int JLJOBFPJPEB_TypeDefinitionIndex = 97397;

class JLJOBFPJPEB : public ::FNMPKCLKGPE
{
public:
	::System::UInt64 CIOPDINOBAK; // 0x40

	::System::Void _ctor(::ENHIOHIILDE* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::ENHIOHIILDE*))((::PBYTE)hIl2Cpp + JLJOBFPJPEB__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JLJOBFPJPEB_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}
};
