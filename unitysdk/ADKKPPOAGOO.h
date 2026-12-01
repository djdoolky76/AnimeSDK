#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFIGJHKBHNO.h"

#define ADKKPPOAGOO_CJNOPGDLDKI_OFFSET UNITYSDK_OFFSET(0x1B3BC320)
#define ADKKPPOAGOO_HFGPEEOLKNI_OFFSET UNITYSDK_OFFSET(0x1B3BC490)
#define ADKKPPOAGOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3BC300)

inline static constexpr unsigned int ADKKPPOAGOO_TypeDefinitionIndex = 93633;

class ADKKPPOAGOO : public ::IFIGJHKBHNO
{
public:
	::System::Void _ctor(::System::Int32 OCALJOFKOIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ADKKPPOAGOO__CTOR_OFFSET))(this, OCALJOFKOIG);
	}

	::System::Void CJNOPGDLDKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKKPPOAGOO_CJNOPGDLDKI_OFFSET))(this);
	}

	::System::Void HFGPEEOLKNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADKKPPOAGOO_HFGPEEOLKNI_OFFSET))(this);
	}
};
