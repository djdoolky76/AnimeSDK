#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/AnchorPointSelector.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::SceneActivity { class CheerStickColorOption; }

#define MIHOYO_HYG_SCENEACTIVITY_CHEERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC83D930)
#define MIHOYO_HYG_SCENEACTIVITY_CHEERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC83DAF0)

namespace miHoYo::HYG::SceneActivity
{
	inline static constexpr unsigned int CheerConfig_TypeDefinitionIndex = 14503;

	class CheerConfig : public ::System::Object
	{
	public:
		::System::Single cheerRegionWidth; // 0x10
		::miHoYo::HYG::AnchorPointSelector anchorPoint; // 0x14
		::System::UInt32 cheerStickConfigId; // 0x1C
		::System::Single cheerHintLeadTime; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* phaseThresholds; // 0x28
		::System::String* spectaclePrefabPath; // 0x30
		::System::Single spectacleDuration; // 0x38
		::System::Int32 maxSpectacleCount; // 0x3C
		::System::Collections::Generic::List_1<::System::UInt32>* spectacleThresholds; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag spectacleATLTag; // 0x48
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::SceneActivity::CheerStickColorOption*>* cheerStickColors; // 0x50
		::System::UInt32 defaultCheerStickColorId; // 0x58
		::System::Single inputBlockBeforeEnd; // 0x5C
		::System::Boolean enableEntrance; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEACTIVITY_CHEERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
