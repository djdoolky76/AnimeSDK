#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Tutorial/Config/GraphDynamicUIKeyBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG_GETPARAM_OFFSET UNITYSDK_OFFSET(0xAB48D90)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB48E50)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xAB48E40)
#define MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB48E30)

namespace miHoYo::HYG::Tutorial::Config
{
	inline static constexpr unsigned int PacketDynamicUIKeyByTag_TypeDefinitionIndex = 4234;

	class PacketDynamicUIKeyByTag : public ::miHoYo::HYG::Tutorial::Config::GraphDynamicUIKeyBase
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag param; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag GetParam()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG_GETPARAM_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TUTORIAL_CONFIG_PACKETDYNAMICUIKEYBYTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
