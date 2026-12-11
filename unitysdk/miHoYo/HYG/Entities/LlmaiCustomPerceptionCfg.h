#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LLMAICUSTOMPERCEPTIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBDBFD80)
#define MIHOYO_HYG_ENTITIES_LLMAICUSTOMPERCEPTIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xBDBFD70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LlmaiCustomPerceptionCfg_TypeDefinitionIndex = 10831;

	class LlmaiCustomPerceptionCfg : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAICUSTOMPERCEPTIONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LLMAICUSTOMPERCEPTIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
