#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJDKDOGGJKK.h"

#define GMAGJKLCOPP_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x18BE2A80)
#define GMAGJKLCOPP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x18BE29D0)
#define GMAGJKLCOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x18BE2980)

inline static constexpr unsigned int GMAGJKLCOPP_TypeDefinitionIndex = 94692;

class GMAGJKLCOPP : public ::DJDKDOGGJKK
{
public:
	::System::Void _ctor(::System::Double HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + GMAGJKLCOPP__CTOR_OFFSET))(this, HPILIAKKAAI);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAGJKLCOPP_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void JMCBDJCNIEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMAGJKLCOPP_JMCBDJCNIEN_OFFSET))(this);
	}
};
