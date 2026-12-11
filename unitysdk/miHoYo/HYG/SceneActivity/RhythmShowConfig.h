#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/AnchorPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SceneActivity { class CheerConfig; }
namespace miHoYo::HYG::SceneActivity { class DanceDifficultySettings; }

#define MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG_GETDIFFICULTY_OFFSET UNITYSDK_OFFSET(0x8955550)
#define MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x89557E0)
#define MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x89557D0)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int RhythmShowConfig_TypeDefinitionIndex = 19873;

	class RhythmShowConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::SceneActivity::DanceDifficultySettings*>* difficultySettings; // 0x10
		::miHoYo::HYG::SceneActivity::CheerConfig* cheerConfig; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AnchorPointSelector>* offstagePositions; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::AnchorPointSelector>* onstagePositions; // 0x28
		::miHoYo::HYG::AnchorPointSelector stageArea; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::SceneActivity::DanceDifficultySettings*>* _difficultyMap; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::SceneActivity::DanceDifficultySettings* GetDifficulty(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::SceneActivity::DanceDifficultySettings*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG_GETDIFFICULTY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_RHYTHMSHOWCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
