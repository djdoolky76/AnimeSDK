#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigShootingGroundScriptableObject; }
namespace System { class Action; }

#define IPMHFCPKEOK_EGGJDDFENPO_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x146FFD10)
#define IPMHFCPKEOK_EGGJDDFENPO__CTOR_OFFSET UNITYSDK_OFFSET(0x146FFD00)

inline static constexpr unsigned int IPMHFCPKEOK_EGGJDDFENPO_TypeDefinitionIndex = 63887;

class IPMHFCPKEOK_EGGJDDFENPO : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_EGGJDDFENPO__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigShootingGroundScriptableObject* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigShootingGroundScriptableObject*))((::PBYTE)hIl2Cpp + IPMHFCPKEOK_EGGJDDFENPO_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
