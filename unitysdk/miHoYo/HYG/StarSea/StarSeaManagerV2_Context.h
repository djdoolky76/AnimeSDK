#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class SortedSet_1; }
namespace miHoYo::HYG::Entities { class EICCar; }
namespace miHoYo::HYG::Entities { class EICIsland; }
namespace miHoYo::HYG::Entities { class EICLightHouse; }
namespace miHoYo::HYG::Entities { class EICPortal; }
namespace miHoYo::HYG::Entities { class EICStarDoor; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_StarVisitTipInfo; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xCD523D0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_Context_TypeDefinitionIndex = 16166;

	class StarSeaManagerV2_Context : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICIsland*>* allIsland; // 0x10
		::miHoYo::HYG::Entities::EICIsland* trackingIsland; // 0x18
		::miHoYo::HYG::StarSea::StarSeaManagerV2_StarVisitTipInfo* tipInfo; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt64>* spawnPointByStarGateClientGuid; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICIsland*>* allRealIsland; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* starRadarIconDatas; // 0x38
		::System::Collections::Generic::SortedSet_1<::System::Int32>* radarIdxSet; // 0x40
		::System::Collections::Generic::List_1<::System::Object*>* insideStarRadarIconDatas; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICIsland*>* allIslandSpawner; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICStarDoor*>* allStarDoor; // 0x58
		::miHoYo::HYG::Entities::EICCar* car; // 0x60
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICLightHouse*>* allLightHouse; // 0x68
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::EICPortal*>* allPortal; // 0x70
		::System::Int32 trackingIslandType; // 0x78
		::System::Boolean shouldShowFirstTip; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
