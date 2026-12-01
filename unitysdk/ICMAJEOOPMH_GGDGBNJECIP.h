#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ICMAJEOOPMH;
class IDOALOFCBFG;
namespace System { class Action; }

#define ICMAJEOOPMH_GGDGBNJECIP_JOOBBJECMGD_OFFSET UNITYSDK_OFFSET(0x18A28210)
#define ICMAJEOOPMH_GGDGBNJECIP_LGJOFMIFEMH_OFFSET UNITYSDK_OFFSET(0x18A28650)
#define ICMAJEOOPMH_GGDGBNJECIP_LKCDHKGOHBD_OFFSET UNITYSDK_OFFSET(0x18A280C0)
#define ICMAJEOOPMH_GGDGBNJECIP__CTOR_OFFSET UNITYSDK_OFFSET(0x18A280B0)

inline static constexpr unsigned int ICMAJEOOPMH_GGDGBNJECIP_TypeDefinitionIndex = 46572;

class ICMAJEOOPMH_GGDGBNJECIP : public ::System::Object
{
public:
	::ICMAJEOOPMH* FNBOEMNMCMG; // 0x10
	::System::Action* GDOGEABLGGD; // 0x18
	::IDOALOFCBFG* EILJEGFFGNO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAJEOOPMH_GGDGBNJECIP__CTOR_OFFSET))(this);
	}

	::System::Void LKCDHKGOHBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAJEOOPMH_GGDGBNJECIP_LKCDHKGOHBD_OFFSET))(this);
	}

	::System::Void JOOBBJECMGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAJEOOPMH_GGDGBNJECIP_JOOBBJECMGD_OFFSET))(this);
	}

	::System::Void LGJOFMIFEMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICMAJEOOPMH_GGDGBNJECIP_LGJOFMIFEMH_OFFSET))(this);
	}
};
