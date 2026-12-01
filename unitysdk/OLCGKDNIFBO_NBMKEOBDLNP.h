#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define OLCGKDNIFBO_NBMKEOBDLNP_DDLOIKNCNGF_OFFSET UNITYSDK_OFFSET(0x19271450)
#define OLCGKDNIFBO_NBMKEOBDLNP__CTOR_OFFSET UNITYSDK_OFFSET(0x19271440)

inline static constexpr unsigned int OLCGKDNIFBO_NBMKEOBDLNP_TypeDefinitionIndex = 41125;

class OLCGKDNIFBO_NBMKEOBDLNP : public ::System::Object
{
public:
	::System::Action* KDIGOLHHNFB; // 0x10
	::System::Single DFIICEFONJO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NBMKEOBDLNP__CTOR_OFFSET))(this);
	}

	::System::Void DDLOIKNCNGF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLCGKDNIFBO_NBMKEOBDLNP_DDLOIKNCNGF_OFFSET))(this);
	}
};
