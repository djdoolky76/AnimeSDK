#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC126D80)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICON__CTOR_OFFSET UNITYSDK_OFFSET(0xC126E80)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_HandHeldIcon_TypeDefinitionIndex = 11619;

	class PlayerControlConfig_HandHeldIcon : public ::System::Object
	{
	public:
		::System::Int32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* iconPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICON__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDICON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
