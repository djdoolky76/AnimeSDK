#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MNAGDKLJNFF_CKACOHGFBJL_OFFSET UNITYSDK_OFFSET(0x13DECBE0)
#define MNAGDKLJNFF_COCELHCGHKM_OFFSET UNITYSDK_OFFSET(0x13DECB50)
#define MNAGDKLJNFF_KEEAOKKEBJL_OFFSET UNITYSDK_OFFSET(0x13DECD20)
#define MNAGDKLJNFF_KLPFGGHKAKD_OFFSET UNITYSDK_OFFSET(0x13DECCC0)
#define MNAGDKLJNFF_MFJKNOCDEAG_OFFSET UNITYSDK_OFFSET(0x13DECB90)
#define MNAGDKLJNFF_ONLGDEOGOGM_OFFSET UNITYSDK_OFFSET(0x13DECD80)
#define MNAGDKLJNFF_ONSHUTDOWN_OFFSET UNITYSDK_OFFSET(0x13DECB10)
#define MNAGDKLJNFF_ONSTART_OFFSET UNITYSDK_OFFSET(0x13DECAD0)
#define MNAGDKLJNFF__CTOR_OFFSET UNITYSDK_OFFSET(0x13DECBD0)

inline static constexpr unsigned int MNAGDKLJNFF_TypeDefinitionIndex = 88298;

class MNAGDKLJNFF : public ::System::Object
{
public:
	::System::Boolean KLONMAIBEPC; // 0x10
	::System::Boolean HFOCHMJPFJG; // 0x11
	::System::Boolean KHDADKCPMPF; // 0x12

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_ONSTART_OFFSET))(this);
	}

	::System::Void OnShutDown()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_ONSHUTDOWN_OFFSET))(this);
	}

	::System::Void COCELHCGHKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_COCELHCGHKM_OFFSET))(this);
	}

	::System::Void MFJKNOCDEAG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_MFJKNOCDEAG_OFFSET))(this);
	}

	::System::Void CKACOHGFBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_CKACOHGFBJL_OFFSET))(this);
	}

	::System::Void KLPFGGHKAKD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_KLPFGGHKAKD_OFFSET))(this);
	}

	::System::Void KEEAOKKEBJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_KEEAOKKEBJL_OFFSET))(this);
	}

	::System::Void ONLGDEOGOGM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNAGDKLJNFF_ONLGDEOGOGM_OFFSET))(this);
	}
};
