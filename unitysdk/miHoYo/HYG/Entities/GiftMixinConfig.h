#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9855890)
#define MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x98559C0)
#define MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x98559F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GiftMixinConfig_TypeDefinitionIndex = 21848;

	class GiftMixinConfig
	{
	public:
		::System::UInt32 gridPlaceholderEicId; // 0x10
		::System::UInt32 gridPlaceholderConfigId; // 0x14
		::System::UInt32 balloonEicId; // 0x18
		::System::Single fallGravity; // 0x1C
		::UnityEngine::Vector2Int footprint; // 0x20
		::System::Single hoverHeight; // 0x28
		::System::Single fallRotLerp; // 0x2C
		::System::Single fallHorizontalLerp; // 0x30
		::System::UInt32 balloonConfigId; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GIFTMIXINCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
