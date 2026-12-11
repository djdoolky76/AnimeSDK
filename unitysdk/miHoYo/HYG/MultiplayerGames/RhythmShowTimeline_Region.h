#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3D4950)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGION__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D4A20)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_Region_TypeDefinitionIndex = 18315;

	class RhythmShowTimeline_Region : public ::System::Object
	{
	public:
		::System::UInt32 regionName; // 0x10
		::System::Single regionStart; // 0x14
		::System::Single regionEnd; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_REGION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
