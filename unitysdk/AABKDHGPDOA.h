#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BLBIEKOAPOG.h"

#define AABKDHGPDOA_EHKCOPIGIDP_OFFSET UNITYSDK_OFFSET(0x13A5ACD0)
#define AABKDHGPDOA_ILOHMLCIGKG_OFFSET UNITYSDK_OFFSET(0x13A5ACE0)
#define AABKDHGPDOA__CTOR_OFFSET UNITYSDK_OFFSET(0x13A5ACF0)

inline static constexpr unsigned int AABKDHGPDOA_TypeDefinitionIndex = 48895;

class AABKDHGPDOA : public ::BLBIEKOAPOG
{
public:
	::System::Boolean _PNFNCCMMAPD_k__BackingField; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AABKDHGPDOA__CTOR_OFFSET))(this);
	}

	::System::Boolean EHKCOPIGIDP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AABKDHGPDOA_EHKCOPIGIDP_OFFSET))(this);
	}

	::System::Void ILOHMLCIGKG(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AABKDHGPDOA_ILOHMLCIGKG_OFFSET))(this, HNKPIJBBEMN);
	}
};
