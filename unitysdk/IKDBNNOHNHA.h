#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBAKOMDCAL.h"

#define IKDBNNOHNHA_BLCIOIFNIJC_OFFSET UNITYSDK_OFFSET(0x18B6A820)
#define IKDBNNOHNHA_CBPEGGDFLCD_OFFSET UNITYSDK_OFFSET(0x18B6A830)
#define IKDBNNOHNHA_EHKCOPIGIDP_OFFSET UNITYSDK_OFFSET(0x18B6A800)
#define IKDBNNOHNHA_ILOHMLCIGKG_OFFSET UNITYSDK_OFFSET(0x18B6A810)
#define IKDBNNOHNHA__CTOR_OFFSET UNITYSDK_OFFSET(0x18B6A840)

inline static constexpr unsigned int IKDBNNOHNHA_TypeDefinitionIndex = 90583;

class IKDBNNOHNHA : public ::BKBAKOMDCAL
{
public:
	::System::Boolean _PNFNCCMMAPD_k__BackingField; // 0x30
	::System::Boolean _HPCCCLAOKOD_k__BackingField; // 0x31

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDBNNOHNHA__CTOR_OFFSET))(this);
	}

	::System::Boolean EHKCOPIGIDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDBNNOHNHA_EHKCOPIGIDP_OFFSET))(this);
	}

	::System::Void ILOHMLCIGKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKDBNNOHNHA_ILOHMLCIGKG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BLCIOIFNIJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IKDBNNOHNHA_BLCIOIFNIJC_OFFSET))(this);
	}

	::System::Void CBPEGGDFLCD(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IKDBNNOHNHA_CBPEGGDFLCD_OFFSET))(this, HNKPIJBBEMN);
	}
};
