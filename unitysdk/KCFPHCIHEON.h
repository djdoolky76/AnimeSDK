#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define KCFPHCIHEON_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x182AE0A0)
#define KCFPHCIHEON_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x182AE130)
#define KCFPHCIHEON_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x182AE030)
#define KCFPHCIHEON_ONSTART_OFFSET UNITYSDK_OFFSET(0x182ADFD0)
#define KCFPHCIHEON__CTOR_OFFSET UNITYSDK_OFFSET(0x182AE090)

inline static constexpr unsigned int KCFPHCIHEON_TypeDefinitionIndex = 61180;

class KCFPHCIHEON : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFPHCIHEON__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFPHCIHEON_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFPHCIHEON_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFPHCIHEON_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCFPHCIHEON_MHJLNELDCEP_OFFSET))(this);
	}
};
