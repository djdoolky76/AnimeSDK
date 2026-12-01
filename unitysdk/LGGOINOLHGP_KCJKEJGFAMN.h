#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGGOINOLHGP;

#define LGGOINOLHGP_KCJKEJGFAMN_IKMBOALNHLM_OFFSET UNITYSDK_OFFSET(0x1A736210)
#define LGGOINOLHGP_KCJKEJGFAMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7359E0)

inline static constexpr unsigned int LGGOINOLHGP_KCJKEJGFAMN_TypeDefinitionIndex = 60625;

class LGGOINOLHGP_KCJKEJGFAMN : public ::System::Object
{
public:
	::LGGOINOLHGP* FNBOEMNMCMG; // 0x10
	::System::Int32 BCNOJANGMCD; // 0x18
	::System::Int32 PBFHMIHIFEK; // 0x1C
	::System::Int32 EJKGEHDGNAF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_KCJKEJGFAMN__CTOR_OFFSET))(this);
	}

	::System::Void IKMBOALNHLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_KCJKEJGFAMN_IKMBOALNHLM_OFFSET))(this);
	}
};
