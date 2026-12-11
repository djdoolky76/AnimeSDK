#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3D4A40)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKER__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D4B00)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_Marker_TypeDefinitionIndex = 18318;

	class RhythmShowTimeline_Marker : public ::System::Object
	{
	public:
		::System::Single position; // 0x10
		::System::UInt32 name; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKER__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_MARKER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
