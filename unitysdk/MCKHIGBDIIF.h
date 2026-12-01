#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJDKDOGGJKK.h"

#define MCKHIGBDIIF_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x15F44E90)
#define MCKHIGBDIIF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15F44DE0)
#define MCKHIGBDIIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15F44D90)

inline static constexpr unsigned int MCKHIGBDIIF_TypeDefinitionIndex = 62694;

class MCKHIGBDIIF : public ::DJDKDOGGJKK
{
public:
	::System::Void _ctor(::System::Double HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MCKHIGBDIIF__CTOR_OFFSET))(this, HPILIAKKAAI);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKHIGBDIIF_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void JMCBDJCNIEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCKHIGBDIIF_JMCBDJCNIEN_OFFSET))(this);
	}
};
