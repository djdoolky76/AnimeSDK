#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKBAKOMDCAL.h"

#define BLBIEKOAPOG_EHKCOPIGIDP_OFFSET UNITYSDK_OFFSET(0x18346200)
#define BLBIEKOAPOG_ILOHMLCIGKG_OFFSET UNITYSDK_OFFSET(0x18346210)
#define BLBIEKOAPOG__CTOR_OFFSET UNITYSDK_OFFSET(0x1833BDF0)

inline static constexpr unsigned int BLBIEKOAPOG_TypeDefinitionIndex = 62997;

class BLBIEKOAPOG : public ::BKBAKOMDCAL
{
public:
	::System::Boolean _PNFNCCMMAPD_k__BackingField; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLBIEKOAPOG__CTOR_OFFSET))(this);
	}

	::System::Boolean EHKCOPIGIDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLBIEKOAPOG_EHKCOPIGIDP_OFFSET))(this);
	}

	::System::Void ILOHMLCIGKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BLBIEKOAPOG_ILOHMLCIGKG_OFFSET))(this, HNKPIJBBEMN);
	}
};
