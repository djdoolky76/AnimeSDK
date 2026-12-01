#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHackerDrone; }
namespace System { class Action; }

#define OGPCDOIJLPO_NPDHPBHGICF_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x11F91880)
#define OGPCDOIJLPO_NPDHPBHGICF__CTOR_OFFSET UNITYSDK_OFFSET(0x11F91870)

inline static constexpr unsigned int OGPCDOIJLPO_NPDHPBHGICF_TypeDefinitionIndex = 70720;

class OGPCDOIJLPO_NPDHPBHGICF : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_NPDHPBHGICF__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::Config::ConfigHackerDrone* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigHackerDrone*))((::PBYTE)hIl2Cpp + OGPCDOIJLPO_NPDHPBHGICF_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
