#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeleportSelections; }
namespace System { class Action; }

#define HJBBNCFIMNF_ICJFNNGGPOH_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x178C9B20)
#define HJBBNCFIMNF_ICJFNNGGPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x178C9B10)

inline static constexpr unsigned int HJBBNCFIMNF_ICJFNNGGPOH_TypeDefinitionIndex = 67432;

class HJBBNCFIMNF_ICJFNNGGPOH : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_ICJFNNGGPOH__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigTeleportSelections* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTeleportSelections*))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_ICJFNNGGPOH_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
