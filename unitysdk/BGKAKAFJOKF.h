#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLBIEKOAPOG.h"

#define BGKAKAFJOKF_BGADHLLHEGN_OFFSET UNITYSDK_OFFSET(0x1833BDA0)
#define BGKAKAFJOKF_EHKCOPIGIDP_OFFSET UNITYSDK_OFFSET(0x1833BDB0)
#define BGKAKAFJOKF_FHJHNFIDBAJ_OFFSET UNITYSDK_OFFSET(0x1833BD90)
#define BGKAKAFJOKF_ILOHMLCIGKG_OFFSET UNITYSDK_OFFSET(0x1833BDC0)
#define BGKAKAFJOKF__CTOR_OFFSET UNITYSDK_OFFSET(0x1833BDD0)

inline static constexpr unsigned int BGKAKAFJOKF_TypeDefinitionIndex = 72415;

class BGKAKAFJOKF : public ::BLBIEKOAPOG
{
public:
	::System::Boolean _DGBNLHOCPCF_k__BackingField; // 0x38
	::System::Boolean _PNFNCCMMAPD_k__BackingField; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKAKAFJOKF__CTOR_OFFSET))(this);
	}

	::System::Boolean FHJHNFIDBAJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKAKAFJOKF_FHJHNFIDBAJ_OFFSET))(this);
	}

	::System::Void BGADHLLHEGN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BGKAKAFJOKF_BGADHLLHEGN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean EHKCOPIGIDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKAKAFJOKF_EHKCOPIGIDP_OFFSET))(this);
	}

	::System::Void ILOHMLCIGKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BGKAKAFJOKF_ILOHMLCIGKG_OFFSET))(this, HNKPIJBBEMN);
	}
};
