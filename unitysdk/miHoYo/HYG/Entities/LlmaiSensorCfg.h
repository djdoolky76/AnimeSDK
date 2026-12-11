#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LLMAISENSORCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCEB9B70)
#define MIHOYO_HYG_ENTITIES_LLMAISENSORCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xCEB9B60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiSensorCfg_TypeDefinitionIndex = 16634;

	class LlmaiSensorCfg : public ::System::Object
	{
	public:
		::System::Int32 level; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAISENSORCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
