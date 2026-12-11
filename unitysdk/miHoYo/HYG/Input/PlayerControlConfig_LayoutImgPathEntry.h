#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/KeyboardLayoutType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_LAYOUTIMGPATHENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC128830)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_LAYOUTIMGPATHENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC128940)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_LayoutImgPathEntry_TypeDefinitionIndex = 11638;

	class PlayerControlConfig_LayoutImgPathEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::KeyboardLayoutType layoutType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* imgPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_LAYOUTIMGPATHENTRY__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_LAYOUTIMGPATHENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
