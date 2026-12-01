#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NDKJIHGIPPC;
class OGGKDMPGJAM;

#define PJHHOGFFAML_ANHPHCBJPHN_OFFSET UNITYSDK_OFFSET(0x14A95E10)
#define PJHHOGFFAML_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14A961A0)
#define PJHHOGFFAML_NFJFIEPPOBP_OFFSET UNITYSDK_OFFSET(0x14A95DD0)
#define PJHHOGFFAML__CTOR_OFFSET UNITYSDK_OFFSET(0x14A95C30)

inline static constexpr unsigned int PJHHOGFFAML_TypeDefinitionIndex = 94736;

class PJHHOGFFAML : public ::System::Object
{
public:
	::NDKJIHGIPPC* IFCDLCJPGBE; // 0x10
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJHHOGFFAML__CTOR_OFFSET))(this);
	}

	::System::Void NFJFIEPPOBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJHHOGFFAML_NFJFIEPPOBP_OFFSET))(this);
	}

	::System::Boolean ANHPHCBJPHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PJHHOGFFAML_ANHPHCBJPHN_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJHHOGFFAML_CIMGJNBCKKP_OFFSET))(this);
	}
};
