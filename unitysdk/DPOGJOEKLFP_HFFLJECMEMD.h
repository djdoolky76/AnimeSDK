#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigMonsterAlerts; }
namespace System { class Action; }

#define DPOGJOEKLFP_HFFLJECMEMD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x1AC601F0)
#define DPOGJOEKLFP_HFFLJECMEMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC601E0)

inline static constexpr unsigned int DPOGJOEKLFP_HFFLJECMEMD_TypeDefinitionIndex = 89350;

class DPOGJOEKLFP_HFFLJECMEMD : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_HFFLJECMEMD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigMonsterAlerts* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigMonsterAlerts*))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_HFFLJECMEMD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
