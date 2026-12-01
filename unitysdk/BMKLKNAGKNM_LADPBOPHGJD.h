#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigAvatarDateTeleport; }
namespace System { class Action; }

#define BMKLKNAGKNM_LADPBOPHGJD_BONGPLICFDH_OFFSET UNITYSDK_OFFSET(0x16A9D440)
#define BMKLKNAGKNM_LADPBOPHGJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16A9D430)

inline static constexpr unsigned int BMKLKNAGKNM_LADPBOPHGJD_TypeDefinitionIndex = 51201;

class BMKLKNAGKNM_LADPBOPHGJD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_LADPBOPHGJD__CTOR_OFFSET))(this);
	}

	::System::Void BONGPLICFDH(::MoleMole::ConfigAvatarDateTeleport* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigAvatarDateTeleport*))((::PBYTE)hIl2Cpp + BMKLKNAGKNM_LADPBOPHGJD_BONGPLICFDH_OFFSET))(this, HBJOMBHDEDL);
	}
};
