#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define NHCDLNBDLEK_ADLEIDBNPCJ_OFFSET UNITYSDK_OFFSET(0x170125F0)
#define NHCDLNBDLEK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x17012F00)
#define NHCDLNBDLEK_COCELHCGHKM_OFFSET UNITYSDK_OFFSET(0x170125A0)
#define NHCDLNBDLEK_MHJLNELDCEP_OFFSET UNITYSDK_OFFSET(0x17012DE0)
#define NHCDLNBDLEK_MJOHMJHLOHA_OFFSET UNITYSDK_OFFSET(0x17012E70)
#define NHCDLNBDLEK_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x17012540)
#define NHCDLNBDLEK_ONSTART_OFFSET UNITYSDK_OFFSET(0x170124E0)
#define NHCDLNBDLEK__CTOR_OFFSET UNITYSDK_OFFSET(0x17012DD0)

inline static constexpr unsigned int NHCDLNBDLEK_TypeDefinitionIndex = 93100;

class NHCDLNBDLEK : public ::MNAGDKLJNFF
{
public:
	// static const ::System::Int32 GEPADEPBJAF = 0x760B; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void COCELHCGHKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_COCELHCGHKM_OFFSET))(this);
	}

	::System::Void ADLEIDBNPCJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_ADLEIDBNPCJ_OFFSET))(this);
	}

	::System::Void MHJLNELDCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_MHJLNELDCEP_OFFSET))(this);
	}

	::System::Void MJOHMJHLOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_MJOHMJHLOHA_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHCDLNBDLEK_CDKGGOMHFIL_OFFSET))(this);
	}
};
