#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RHYTHMDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3D4830)
#define MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RHYTHMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xD3D4940)

namespace miHoYo::HYG::MultiplayerGames
{
	inline static constexpr unsigned int RhythmShowTimeline_RhythmData_TypeDefinitionIndex = 18314;

	class RhythmShowTimeline_RhythmData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* regions; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* markers; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RHYTHMDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MULTIPLAYERGAMES_RHYTHMSHOWTIMELINE_RHYTHMDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
