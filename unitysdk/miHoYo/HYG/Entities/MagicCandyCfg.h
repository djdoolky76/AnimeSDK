#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_MAGICCANDYCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD358300)
#define MIHOYO_HYG_ENTITIES_MAGICCANDYCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3582F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int MagicCandyCfg_TypeDefinitionIndex = 18172;

	class MagicCandyCfg : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag idleSpecialATLTag; // 0x24
		::System::Single range; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag affectedATLTag; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MAGICCANDYCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_MAGICCANDYCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
