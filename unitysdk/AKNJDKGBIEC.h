#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AKNJDKGBIEC_JFCENDCFKCP_OFFSET UNITYSDK_OFFSET(0x144CE520)
#define AKNJDKGBIEC_JKJLCIEANJK_OFFSET UNITYSDK_OFFSET(0x144CE540)
#define AKNJDKGBIEC_JMLKODOGMAF_OFFSET UNITYSDK_OFFSET(0x144CE560)
#define AKNJDKGBIEC_KDHEAFGNFBK_OFFSET UNITYSDK_OFFSET(0x144CE510)
#define AKNJDKGBIEC_KFHGGAHMPOM_OFFSET UNITYSDK_OFFSET(0x144CE550)
#define AKNJDKGBIEC_LOJCMKEGDNB_OFFSET UNITYSDK_OFFSET(0x144CE570)
#define AKNJDKGBIEC_MLNDHAMIMLB_OFFSET UNITYSDK_OFFSET(0x144CE580)
#define AKNJDKGBIEC_NFIJNMMDEEM_OFFSET UNITYSDK_OFFSET(0x144CE530)
#define AKNJDKGBIEC__CTOR_OFFSET UNITYSDK_OFFSET(0x144CE500)

inline static constexpr unsigned int AKNJDKGBIEC_TypeDefinitionIndex = 96489;

class AKNJDKGBIEC : public ::System::Object
{
public:
	::System::Double _CIODHMIEOFM_k__BackingField; // 0x10
	::System::Double _EMHEPOFFBHF_k__BackingField; // 0x18
	::System::Int32 _KIOCDGMPDPM_k__BackingField; // 0x20
	::System::UInt32 _JGFKNJNGGNC_k__BackingField; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNJDKGBIEC__CTOR_OFFSET))(this);
	}

	::System::Void KDHEAFGNFBK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_KDHEAFGNFBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JFCENDCFKCP(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_JFCENDCFKCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double NFIJNMMDEEM()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_NFIJNMMDEEM_OFFSET))(this);
	}

	::System::Void JKJLCIEANJK(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_JKJLCIEANJK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KFHGGAHMPOM(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_KFHGGAHMPOM_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 JMLKODOGMAF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_JMLKODOGMAF_OFFSET))(this);
	}

	::System::Double LOJCMKEGDNB()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_LOJCMKEGDNB_OFFSET))(this);
	}

	::System::Int32 MLNDHAMIMLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKNJDKGBIEC_MLNDHAMIMLB_OFFSET))(this);
	}
};
