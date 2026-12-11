#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LANTERNGROUPADVANCED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2A0C00)
#define MIHOYO_HYG_ENTITIES_LANTERNGROUPADVANCED__CTOR_OFFSET UNITYSDK_OFFSET(0xB2A0CC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternGroupAdvanced_TypeDefinitionIndex = 6933;

	class LanternGroupAdvanced : public ::System::Object
	{
	public:
		::System::Int32 maxRealLanternCount; // 0x10
		::System::Single seaProbeDistance; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNGROUPADVANCED__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNGROUPADVANCED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
