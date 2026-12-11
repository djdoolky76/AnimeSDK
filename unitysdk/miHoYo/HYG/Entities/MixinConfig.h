#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_MIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7541D0)
#define MIHOYO_HYG_ENTITIES_MIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC7541C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MixinConfig_TypeDefinitionIndex = 14058;

	class MixinConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
