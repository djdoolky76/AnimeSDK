#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Input/DesktopSkeletonSlotId.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerControlConfig_PlatformElementPrefab.h"
#include "unitysdk/miHoYo/HYG/PlayerInputManager_CommandButton.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC12A640)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12A800)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xC129F70)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB___IFIXBASEPROXY_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC12A920)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12A9F0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_DesktopElementPrefab_TypeDefinitionIndex = 11653;

	class PlayerControlConfig_DesktopElementPrefab : public ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab
	{
	public:
		::miHoYo::HYG::Input::DesktopSkeletonSlotId slotId; // 0x38
		::miHoYo::HYG::PlayerInputManager_CommandButton linkedButton; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_CopyFrom(::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB___IFIXBASEPROXY_COPYFROM_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_DESKTOPELEMENTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
