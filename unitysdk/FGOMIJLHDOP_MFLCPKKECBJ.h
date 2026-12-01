#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGamepadTriggerEffect; }
namespace System { class Action; }

#define FGOMIJLHDOP_MFLCPKKECBJ_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x13493100)
#define FGOMIJLHDOP_MFLCPKKECBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x134930F0)

inline static constexpr unsigned int FGOMIJLHDOP_MFLCPKKECBJ_TypeDefinitionIndex = 74847;

class FGOMIJLHDOP_MFLCPKKECBJ : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGOMIJLHDOP_MFLCPKKECBJ__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigGamepadTriggerEffect* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGamepadTriggerEffect*))((::PBYTE)hIl2Cpp + FGOMIJLHDOP_MFLCPKKECBJ_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
