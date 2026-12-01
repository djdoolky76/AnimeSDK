#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OGPHANFDLPM_LGNAOBKIJEM_FPKAFIHGELD_OFFSET UNITYSDK_OFFSET(0x116AE590)
#define OGPHANFDLPM_LGNAOBKIJEM_LCFFDEHEFJL_OFFSET UNITYSDK_OFFSET(0x116AE700)
#define OGPHANFDLPM_LGNAOBKIJEM_LPCLPNKPJIB_OFFSET UNITYSDK_OFFSET(0x116AE650)
#define OGPHANFDLPM_LGNAOBKIJEM__CTOR_OFFSET UNITYSDK_OFFSET(0x116AE580)

inline static constexpr unsigned int OGPHANFDLPM_LGNAOBKIJEM_TypeDefinitionIndex = 76571;

class OGPHANFDLPM_LGNAOBKIJEM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LGNAOBKIJEM__CTOR_OFFSET))(this);
	}

	static ::System::Int32 FPKAFIHGELD(::System::Int32 NMDGLDMIFFL)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LGNAOBKIJEM_FPKAFIHGELD_OFFSET))(NMDGLDMIFFL);
	}

	static ::System::Boolean LPCLPNKPJIB(::System::Int32 JJDLAGDKAFE)
	{
		return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LGNAOBKIJEM_LPCLPNKPJIB_OFFSET))(JJDLAGDKAFE);
	}

	static ::System::Int32 LCFFDEHEFJL(::System::Int32 NMDGLDMIFFL)
	{
		return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LGNAOBKIJEM_LCFFDEHEFJL_OFFSET))(NMDGLDMIFFL);
	}
};
