#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDTAGICON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC126E90)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDTAGICON__CTOR_OFFSET UNITYSDK_OFFSET(0xC126F90)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_HandHeldTagIcon_TypeDefinitionIndex = 11620;

	class PlayerControlConfig_HandHeldTagIcon : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag newTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* iconPath; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDTAGICON__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_HANDHELDTAGICON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
