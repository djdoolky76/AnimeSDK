#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/CreatureMoveCommand.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerSettings.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/RangeFloat.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class PlaneTagSelector;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_CREATUREMOVECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBA064F0)
#define MIHOYO_HYG_ENTITIES_CREATUREMOVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBA06160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreatureMoveConfig_TypeDefinitionIndex = 9600;

	class CreatureMoveConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::CreatureMoveCommand defaultMoveCommand; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag idleAnimationTag; // 0xA8
		::miHoYo::HYG::GameplayTags::GameplayTag idleToMoveAnimationTag; // 0xAC
		::miHoYo::HYG::GameplayTags::GameplayTag movingAnimationTag; // 0xB0
		::miHoYo::HYG::GameplayTags::GameplayTag moveToIdleAnimationTag; // 0xB4
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* AvailableCellTypes; // 0xB8
		::System::Collections::Generic::List_1<::PlaneTagSelector*>* AvailablePlaneTags; // 0xC0
		::System::Collections::Generic::List_1<::PlaneTagSelector*>* ProhibitPlaneTags; // 0xC8
		::System::Single stepHeight; // 0xD0
		::System::Single flySpeedLerp; // 0xD4
		::System::Single randomFlyOffsetRadiusX; // 0xD8
		::System::Single randomFlyOffsetRadiusY; // 0xDC
		::System::Single randomFlySpeed; // 0xE0
		::miHoYo::HYG::RangeFloat randomFlyOffsetSinX; // 0xE4
		::miHoYo::HYG::RangeFloat randomFlyOffsetCosY; // 0xEC
		::System::Single initHeight; // 0xF4
		::System::Single lerpSpeed; // 0xF8
		::miHoYo::HYG::Entities::WallCrawlerSettings wallCrawlerSettings; // 0xFC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREMOVECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
