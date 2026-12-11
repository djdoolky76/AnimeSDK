#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/GamepadButton.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerControlConfig_PlatformElementPrefab.h"
#include "unitysdk/miHoYo/HYG/Input/TouchSkeletonSlotId.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC12A1A0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12A420)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xC129EB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB___IFIXBASEPROXY_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC12A560)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12A630)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_TouchElementPrefab_TypeDefinitionIndex = 11652;

	class PlayerControlConfig_TouchElementPrefab : public ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab
	{
	public:
		::miHoYo::HYG::Input::TouchSkeletonSlotId slotId; // 0x38
		::System::Boolean useVirtualButton; // 0x3C
		::System::Byte _padding0[0x3];
		::UnityEngine::InputSystem::LowLevel::GamepadButton virtualButtonType; // 0x40
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::InputSystem::LowLevel::GamepadButton>* virtualComboButtonTypes; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_CopyFrom(::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB___IFIXBASEPROXY_COPYFROM_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TOUCHELEMENTPREFAB___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
