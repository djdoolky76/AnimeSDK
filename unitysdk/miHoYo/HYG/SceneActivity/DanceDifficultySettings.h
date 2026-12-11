#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCENEACTIVITY_DANCEDIFFICULTYSETTINGS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8E81650)
#define MIHOYO_HYG_SCENEACTIVITY_DANCEDIFFICULTYSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8E81720)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int DanceDifficultySettings_TypeDefinitionIndex = 21617;

	class DanceDifficultySettings : public ::System::Object
	{
	public:
		::System::UInt32 level; // 0x10
		::System::Single greatRegionWidth; // 0x14
		::System::Single perfectRegionWidth; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_DANCEDIFFICULTYSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_DANCEDIFFICULTYSETTINGS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
