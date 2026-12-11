#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INTERACTIONBTNICONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC127550)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INTERACTIONBTNICONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC127660)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_InterActionBtnIconCfg_TypeDefinitionIndex = 11626;

	class PlayerControlConfig_InterActionBtnIconCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::InteractionManager_InteractShowType interActionType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* imgPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INTERACTIONBTNICONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INTERACTIONBTNICONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
