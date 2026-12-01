#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJDKDOGGJKK.h"

#define NGJKOMLNFJI_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1207B3C0)
#define NGJKOMLNFJI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1207B310)
#define NGJKOMLNFJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1207B2C0)

inline static constexpr unsigned int NGJKOMLNFJI_TypeDefinitionIndex = 46988;

class NGJKOMLNFJI : public ::DJDKDOGGJKK
{
public:
	::System::Void _ctor(::System::Double HPILIAKKAAI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NGJKOMLNFJI__CTOR_OFFSET))(this, HPILIAKKAAI);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJKOMLNFJI_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void JMCBDJCNIEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGJKOMLNFJI_JMCBDJCNIEN_OFFSET))(this);
	}
};
