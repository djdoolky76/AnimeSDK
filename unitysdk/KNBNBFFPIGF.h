#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define KNBNBFFPIGF_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x167ED240)
#define KNBNBFFPIGF_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x167ED1B0)
#define KNBNBFFPIGF_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x167ED160)
#define KNBNBFFPIGF_ONSTART_OFFSET UNITYSDK_OFFSET(0x167ED120)
#define KNBNBFFPIGF__CTOR_OFFSET UNITYSDK_OFFSET(0x167ED1A0)

inline static constexpr unsigned int KNBNBFFPIGF_TypeDefinitionIndex = 84680;

class KNBNBFFPIGF : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBNBFFPIGF__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBNBFFPIGF_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBNBFFPIGF_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBNBFFPIGF_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNBNBFFPIGF_CDKGGOMHFIL_OFFSET))(this);
	}
};
