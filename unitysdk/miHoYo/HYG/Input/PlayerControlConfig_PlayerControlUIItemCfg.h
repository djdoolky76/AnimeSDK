#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/PlayerCtrlUIItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Input { class PlayerControlConfig_PlatformElementPrefabGroup; }
namespace miHoYo::HYG::Input { class ShortCutConfig; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_GET_NAMECNDISPLAY_OFFSET UNITYSDK_OFFSET(0xC129AA0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC129AC0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_SET_NAMECNDISPLAY_OFFSET UNITYSDK_OFFSET(0xC129AB0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC129C40)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_PlayerControlUIItemCfg_TypeDefinitionIndex = 11649;

	class PlayerControlConfig_PlayerControlUIItemCfg : public ::System::Object
	{
	public:
		::System::String* nameEn; // 0x10
		::miHoYo::HYG::Input::PlayerCtrlUIItem itemHashId; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* nameCn; // 0x20
		::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefabGroup* platformPrefabs; // 0x28
		::System::Boolean overrideShortCut; // 0x30
		::System::Byte _padding1[0x7];
		::miHoYo::HYG::Input::ShortCutConfig* shortCutConfig; // 0x38
		::System::UInt32 tutorialUIKey; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG__CTOR_OFFSET))(this);
		}

		::System::String* get_NameCnDisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_GET_NAMECNDISPLAY_OFFSET))(this);
		}

		::System::Void set_NameCnDisplay(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_SET_NAMECNDISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLAYERCONTROLUIITEMCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
