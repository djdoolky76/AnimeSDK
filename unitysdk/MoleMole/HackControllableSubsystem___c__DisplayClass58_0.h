#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigControllableObjectCommonParam; }

#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS58_0__CTOR_OFFSET UNITYSDK_OFFSET(0x152FBF70)
#define MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS58_0__GETCAMERAINITYAW_B__0_OFFSET UNITYSDK_OFFSET(0x152FBF80)

namespace MoleMole
{
	inline static constexpr unsigned int HackControllableSubsystem___c__DisplayClass58_0_TypeDefinitionIndex = 83305;

	class HackControllableSubsystem___c__DisplayClass58_0 : public ::System::Object
	{
	public:
		::MoleMole::EntityHandle controllable; // 0x10
		::MoleMole::Config::ConfigControllableObjectCommonParam* config; // 0x20
		::System::Single entityYaw; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS58_0__CTOR_OFFSET))(this);
		}

		::System::Single _GetCameraInitYaw_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_HACKCONTROLLABLESUBSYSTEM___C__DISPLAYCLASS58_0__GETCAMERAINITYAW_B__0_OFFSET))(this);
		}
	};
}
