#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class MixinConfig; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYMIXINCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4F8300)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA4F8400)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayMixinConfig_TypeDefinitionIndex = 25159;

	class GameplayMixinConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::MixinConfig*>* mixins; // 0x10
		::System::UInt32 configId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMIXINCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYMIXINCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
