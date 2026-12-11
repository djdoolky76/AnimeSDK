#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB_COPYFROM_OFFSET UNITYSDK_OFFSET(0xC129F80)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC12A050)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB__CTOR_OFFSET UNITYSDK_OFFSET(0xC12A190)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_PlatformElementPrefab_TypeDefinitionIndex = 11651;

	class PlayerControlConfig_PlatformElementPrefab : public ::System::Object
	{
	public:
		::System::Boolean enabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* prefabPath; // 0x18
		::System::String* luaClassPath; // 0x20
		::System::Int32 sortOrder; // 0x28
		::System::Byte _padding1[0x4];
		::System::String* iconPath; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB__CTOR_OFFSET))(this);
		}

		::System::Void CopyFrom(::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::PlayerControlConfig_PlatformElementPrefab*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_PLATFORMELEMENTPREFAB_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
