#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_AI_WORLDINCIDENTCATEGORYCDDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB563620)
#define MIHOYO_HYG_AI_WORLDINCIDENTCATEGORYCDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB563610)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int WorldIncidentCategoryCdData_TypeDefinitionIndex = 7922;

	class WorldIncidentCategoryCdData : public ::System::Object
	{
	public:
		::System::Single PublicCd; // 0x10
		::System::Single PersonalCd; // 0x14
		::System::Single ObserveCd; // 0x18
		::System::UInt32 Category; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCATEGORYCDDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_WORLDINCIDENTCATEGORYCDDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
