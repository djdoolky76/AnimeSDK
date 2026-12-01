#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define JDGNLODOLNP_DIPLJFAGHPK_GBIDNFBGCPL_OFFSET UNITYSDK_OFFSET(0x147077B0)
#define JDGNLODOLNP_DIPLJFAGHPK_OLDFECHMBEL_OFFSET UNITYSDK_OFFSET(0x14707790)
#define JDGNLODOLNP_DIPLJFAGHPK__CTOR_OFFSET UNITYSDK_OFFSET(0x14707780)

inline static constexpr unsigned int JDGNLODOLNP_DIPLJFAGHPK_TypeDefinitionIndex = 57191;

class JDGNLODOLNP_DIPLJFAGHPK : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::System::Int32 FJABMLOKPBE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_DIPLJFAGHPK__CTOR_OFFSET))(this);
	}

	::System::Void OLDFECHMBEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_DIPLJFAGHPK_OLDFECHMBEL_OFFSET))(this);
	}

	::System::Void GBIDNFBGCPL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGNLODOLNP_DIPLJFAGHPK_GBIDNFBGCPL_OFFSET))(this);
	}
};
