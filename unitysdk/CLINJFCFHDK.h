#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFIGJHKBHNO.h"

#define CLINJFCFHDK_CJNOPGDLDKI_OFFSET UNITYSDK_OFFSET(0x13962F70)
#define CLINJFCFHDK_HFGPEEOLKNI_OFFSET UNITYSDK_OFFSET(0x13963100)
#define CLINJFCFHDK__CTOR_OFFSET UNITYSDK_OFFSET(0x13962F30)

inline static constexpr unsigned int CLINJFCFHDK_TypeDefinitionIndex = 75086;

class CLINJFCFHDK : public ::IFIGJHKBHNO
{
public:
	::System::Boolean IBAGBPEDDBC; // 0xD0
	::System::Boolean LEDIPMCMIKI; // 0xD1

	::System::Void _ctor(::System::Int32 OCALJOFKOIG, ::System::Boolean OPOKNNCILPI, ::System::Boolean BPCGJNCHIED)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + CLINJFCFHDK__CTOR_OFFSET))(this, OCALJOFKOIG, OPOKNNCILPI, BPCGJNCHIED);
	}

	::System::Void CJNOPGDLDKI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLINJFCFHDK_CJNOPGDLDKI_OFFSET))(this);
	}

	::System::Void HFGPEEOLKNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLINJFCFHDK_HFGPEEOLKNI_OFFSET))(this);
	}
};
