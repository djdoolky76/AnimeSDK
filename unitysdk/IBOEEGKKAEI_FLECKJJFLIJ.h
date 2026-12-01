#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FLIAIFKGEGI;
class IBOEEGKKAEI;
class MMBBJPKNCOJ;
namespace System { class Action; }

#define IBOEEGKKAEI_FLECKJJFLIJ_DBEBAGCLNIA_OFFSET UNITYSDK_OFFSET(0x1CEEE060)
#define IBOEEGKKAEI_FLECKJJFLIJ_GADKDEBMHPD_OFFSET UNITYSDK_OFFSET(0x1CEEE090)
#define IBOEEGKKAEI_FLECKJJFLIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEEE050)

inline static constexpr unsigned int IBOEEGKKAEI_FLECKJJFLIJ_TypeDefinitionIndex = 81921;

class IBOEEGKKAEI_FLECKJJFLIJ : public ::System::Object
{
public:
	::FLIAIFKGEGI* FNDJFGOGKAO; // 0x10
	::System::Action* DKNPACKFMGM; // 0x18
	::MMBBJPKNCOJ* JFOCNGJBBPF; // 0x20
	::IBOEEGKKAEI* FNBOEMNMCMG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_FLECKJJFLIJ__CTOR_OFFSET))(this);
	}

	::System::Void DBEBAGCLNIA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_FLECKJJFLIJ_DBEBAGCLNIA_OFFSET))(this);
	}

	::System::Void GADKDEBMHPD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOEEGKKAEI_FLECKJJFLIJ_GADKDEBMHPD_OFFSET))(this);
	}
};
