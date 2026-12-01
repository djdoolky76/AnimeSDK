#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGoalPath; }
namespace System { class Action; }

#define HJIEAHDDJDP_MALDNJGEJAM_AOEALFIHFGO_OFFSET UNITYSDK_OFFSET(0x18C1B780)
#define HJIEAHDDJDP_MALDNJGEJAM__CTOR_OFFSET UNITYSDK_OFFSET(0x18C1B770)

inline static constexpr unsigned int HJIEAHDDJDP_MALDNJGEJAM_TypeDefinitionIndex = 91195;

class HJIEAHDDJDP_MALDNJGEJAM : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_MALDNJGEJAM__CTOR_OFFSET))(this);
	}

	::System::Void AOEALFIHFGO(::MoleMole::Config::ConfigGoalPath* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigGoalPath*))((::PBYTE)hIl2Cpp + HJIEAHDDJDP_MALDNJGEJAM_AOEALFIHFGO_OFFSET))(this, HBJOMBHDEDL);
	}
};
