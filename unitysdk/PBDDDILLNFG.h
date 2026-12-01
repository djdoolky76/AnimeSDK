#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOGHMNOJHMP.h"

#define PBDDDILLNFG_BBCEPPBDMOE_OFFSET UNITYSDK_OFFSET(0x13104360)
#define PBDDDILLNFG_EMOIGAJJONH_OFFSET UNITYSDK_OFFSET(0x13104350)
#define PBDDDILLNFG_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x13104380)
#define PBDDDILLNFG_HBHEHNJAKLE_OFFSET UNITYSDK_OFFSET(0x131043F0)
#define PBDDDILLNFG_NDONIMMPCGJ_OFFSET UNITYSDK_OFFSET(0x13104370)
#define PBDDDILLNFG__CTOR_OFFSET UNITYSDK_OFFSET(0x13104340)

inline static constexpr unsigned int PBDDDILLNFG_TypeDefinitionIndex = 45466;

class PBDDDILLNFG : public ::BOGHMNOJHMP
{
public:
	::System::Int32 _GDONGPNHOII_k__BackingField; // 0x10
	::System::Int32 _IDOLHKEOMHP_k__BackingField; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDDDILLNFG__CTOR_OFFSET))(this);
	}

	::System::Int32 EMOIGAJJONH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDDDILLNFG_EMOIGAJJONH_OFFSET))(this);
	}

	::System::Int32 BBCEPPBDMOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBDDDILLNFG_BBCEPPBDMOE_OFFSET))(this);
	}

	::System::Void NDONIMMPCGJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBDDDILLNFG_NDONIMMPCGJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::PBDDDILLNFG* GNKOMIEMKDG()
	{
		return ((::PBDDDILLNFG*(*)())((::PBYTE)hIl2Cpp + PBDDDILLNFG_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void HBHEHNJAKLE(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBDDDILLNFG_HBHEHNJAKLE_OFFSET))(this, HNKPIJBBEMN);
	}
};
