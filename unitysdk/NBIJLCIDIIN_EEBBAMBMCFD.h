#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigBuddyMisc; }
namespace System { class Action; }

#define NBIJLCIDIIN_EEBBAMBMCFD_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x12B9CF70)
#define NBIJLCIDIIN_EEBBAMBMCFD__CTOR_OFFSET UNITYSDK_OFFSET(0x12B9C9E0)

inline static constexpr unsigned int NBIJLCIDIIN_EEBBAMBMCFD_TypeDefinitionIndex = 66366;

class NBIJLCIDIIN_EEBBAMBMCFD : public ::System::Object
{
public:
	::Foundation::AssetPath NKIOEOEEBLF; // 0x10
	::System::Action* CJOMFDLAFLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_EEBBAMBMCFD__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::Config::ConfigBuddyMisc* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBuddyMisc*))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_EEBBAMBMCFD_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
