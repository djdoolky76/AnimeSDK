#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigIndicatedLights; }

#define JHDIHIPCFGF_DCGGPNKJHGI_JDHLEJBPEDG_OFFSET UNITYSDK_OFFSET(0x14DA35B0)
#define JHDIHIPCFGF_DCGGPNKJHGI_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x14DA3660)
#define JHDIHIPCFGF_DCGGPNKJHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA35A0)

inline static constexpr unsigned int JHDIHIPCFGF_DCGGPNKJHGI_TypeDefinitionIndex = 86552;

class JHDIHIPCFGF_DCGGPNKJHGI : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_DCGGPNKJHGI__CTOR_OFFSET))(this);
	}

	::MoleMole::Config::ConfigIndicatedLights* JDHLEJBPEDG()
	{
		return ((::MoleMole::Config::ConfigIndicatedLights*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_DCGGPNKJHGI_JDHLEJBPEDG_OFFSET))(this);
	}

	::System::Void NDHKDAILFHP(::MoleMole::Config::ConfigIndicatedLights* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigIndicatedLights*))((::PBYTE)hIl2Cpp + JHDIHIPCFGF_DCGGPNKJHGI_NDHKDAILFHP_OFFSET))(this, HBJOMBHDEDL);
	}
};
