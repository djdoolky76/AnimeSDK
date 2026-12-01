#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLFLDIMCKO_BPILGBNKPOK_OFFSET UNITYSDK_OFFSET(0x1232D4A0)
#define MOLFLDIMCKO_ILJDCMAMNCG_OFFSET UNITYSDK_OFFSET(0x1232D4C0)
#define MOLFLDIMCKO_JFCENDCFKCP_OFFSET UNITYSDK_OFFSET(0x1232D490)
#define MOLFLDIMCKO_JMLKODOGMAF_OFFSET UNITYSDK_OFFSET(0x1232D4B0)
#define MOLFLDIMCKO_KDHEAFGNFBK_OFFSET UNITYSDK_OFFSET(0x1232D480)
#define MOLFLDIMCKO_KMCALDMHGJE_OFFSET UNITYSDK_OFFSET(0x1232D4D0)
#define MOLFLDIMCKO_MLNDHAMIMLB_OFFSET UNITYSDK_OFFSET(0x1232D4F0)
#define MOLFLDIMCKO_PPIOEAOKINA_OFFSET UNITYSDK_OFFSET(0x1232D4E0)
#define MOLFLDIMCKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1232D470)

inline static constexpr unsigned int MOLFLDIMCKO_TypeDefinitionIndex = 42885;

class MOLFLDIMCKO : public ::System::Object
{
public:
	::System::Double _CKOMOKILDIB_k__BackingField; // 0x10
	::System::Double _EHADBJJOMGD_k__BackingField; // 0x18
	::System::UInt32 _JGFKNJNGGNC_k__BackingField; // 0x20
	::System::Int32 _KIOCDGMPDPM_k__BackingField; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFLDIMCKO__CTOR_OFFSET))(this);
	}

	::System::Void KDHEAFGNFBK(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_KDHEAFGNFBK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JFCENDCFKCP(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_JFCENDCFKCP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void BPILGBNKPOK(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_BPILGBNKPOK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::UInt32 JMLKODOGMAF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_JMLKODOGMAF_OFFSET))(this);
	}

	::System::Double ILJDCMAMNCG()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_ILJDCMAMNCG_OFFSET))(this);
	}

	::System::Void KMCALDMHGJE(::System::Double HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_KMCALDMHGJE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Double PPIOEAOKINA()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_PPIOEAOKINA_OFFSET))(this);
	}

	::System::Int32 MLNDHAMIMLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLFLDIMCKO_MLNDHAMIMLB_OFFSET))(this);
	}
};
