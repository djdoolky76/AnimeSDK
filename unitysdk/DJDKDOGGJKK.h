#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIMCMGAIPDE.h"

#define DJDKDOGGJKK_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x104466D0)
#define DJDKDOGGJKK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x10446790)
#define DJDKDOGGJKK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10446750)
#define DJDKDOGGJKK__CTOR_OFFSET UNITYSDK_OFFSET(0x10446680)

inline static constexpr unsigned int DJDKDOGGJKK_TypeDefinitionIndex = 67810;

class DJDKDOGGJKK : public ::MIMCMGAIPDE
{
public:
	::System::Void _ctor(::System::Double HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + DJDKDOGGJKK__CTOR_OFFSET))(this, HPILIAKKAAI);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDKDOGGJKK_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDKDOGGJKK_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJDKDOGGJKK_CDKGGOMHFIL_OFFSET))(this);
	}
};
