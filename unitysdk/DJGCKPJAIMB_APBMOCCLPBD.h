#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSwitchTeamActivity; }
namespace System { class Action; }

#define DJGCKPJAIMB_APBMOCCLPBD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x193128E0)
#define DJGCKPJAIMB_APBMOCCLPBD__CTOR_OFFSET UNITYSDK_OFFSET(0x193128D0)

inline static constexpr unsigned int DJGCKPJAIMB_APBMOCCLPBD_TypeDefinitionIndex = 71808;

class DJGCKPJAIMB_APBMOCCLPBD : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGCKPJAIMB_APBMOCCLPBD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigSwitchTeamActivity* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigSwitchTeamActivity*))((::PBYTE)hIl2Cpp + DJGCKPJAIMB_APBMOCCLPBD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
