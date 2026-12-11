#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ControlModeType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Input { class PlayerControlConfig_DesktopElementPrefab; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_PlatformElementPrefab; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_TouchElementPrefab; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP_GETBYPLATFORM_OFFSET UNITYSDK_OFFSET(0xC11FFC0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC129C50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC129D90)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_PlatformElementPrefabGroup_TypeDefinitionIndex = 11650;

	class PlayerControlConfig_PlatformElementPrefabGroup : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::PlayerControlConfig_TouchElementPrefab* touch; // 0x10
		::miHoYo::HYG::Input::PlayerControlConfig_DesktopElementPrefab* keyMouse; // 0x18
		::miHoYo::HYG::Input::PlayerControlConfig_DesktopElementPrefab* joypad; // 0x20
		::System::Boolean syncKeyMouseAndJoypad; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* GetByPlatform(::miHoYo::HYG::Input::ControlModeType B15092996BE14091)
		{
			return ((::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*(*)(::PVOID, ::miHoYo::HYG::Input::ControlModeType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP_GETBYPLATFORM_OFFSET))(this, B15092996BE14091);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFABGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
