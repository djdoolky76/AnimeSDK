#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xACDBED0)
#define MIHOYO_HYG_ENTITIES_LLMAITAKESLOTCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xACDBEC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiTakeSlotCfg_TypeDefinitionIndex = 4897;

	class LlmaiTakeSlotCfg : public ::System::Object
	{
	public:
		::System::Int32 slotId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAITAKESLOTCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
