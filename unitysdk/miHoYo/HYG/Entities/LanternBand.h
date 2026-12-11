#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_LANTERNBAND_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E9190)
#define MIHOYO_HYG_ENTITIES_LANTERNBAND__CTOR_OFFSET UNITYSDK_OFFSET(0xA1E9180)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LanternBand_TypeDefinitionIndex = 24150;

	class LanternBand : public ::System::Object
	{
	public:
		::System::Single offsetMin; // 0x10
		::System::Single offsetMax; // 0x14
		::System::Single heightMin; // 0x18
		::System::Single heightMax; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNBAND__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LANTERNBAND_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
