#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/UnionDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_ARG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5075D0)
#define MIHOYO_HYG_ENTITIES_LLMAIBTCFG_ARG__CTOR_OFFSET UNITYSDK_OFFSET(0xB507720)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiBtCfg_Arg_TypeDefinitionIndex = 7730;

	class LlmaiBtCfg_Arg : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::miHoYo::HYG::DataSharing::UnionDataType type; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* desc; // 0x20
		::System::String* source; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_ARG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAIBTCFG_ARG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
