#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/StellarSeaCollectSourceType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/System/ValueTuple_6.h"
#include "unitysdk/miHoYo/HYG/StarExploreModule/StarExploreData_StarSeaProgress.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace Proto { class NpcStellarSeaDataNotify; }
namespace Proto { class StellarSeaAllCollectionsNotify; }
namespace Proto { class StellarSeaCollectionsUpdateNotify; }
namespace Proto { class StellarSeaInGameDataNotify; }
namespace Proto { class StellarSeaStarAllCollectionsNotify; }
namespace Proto { class StellarSeaStarCollectedItem; }
namespace Proto { class StellarSeaStarCollectionUpdateNotify; }
namespace Proto { class StellarSeaStarCollectorIdentifier; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarExploreModule { class StarExploreData_MaterialStarExploreData; }

#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_GUIDMAPMATERIALEXPLOREDATA_OFFSET UNITYSDK_OFFSET(0xA728F80)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_NPCINTEAMCOUNT_OFFSET UNITYSDK_OFFSET(0xA728F70)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_STARSEACOLLECTORDATAS_OFFSET UNITYSDK_OFFSET(0xA729620)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_STARSEAPROGRESSDATA_OFFSET UNITYSDK_OFFSET(0xA729630)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_HASCONSUMEDSTARANCHOR_OFFSET UNITYSDK_OFFSET(0xA729580)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_MAKECOLLECTKEY_OFFSET UNITYSDK_OFFSET(0xA727CF0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONNPCSTELLARSEADATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA72AB10)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEAALLCOLLECTIONSNOTIFY_OFFSET UNITYSDK_OFFSET(0xA728140)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEACOLLECTIONSUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xA728BD0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEAINGAMEDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xA729DC0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEASTARALLCOLLECTIONSNOTIFY_OFFSET UNITYSDK_OFFSET(0xA729650)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEASTARCOLLECTIONUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xA7276A0)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_PARSECOLLECTOR_OFFSET UNITYSDK_OFFSET(0xA727A80)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_REPORTCOLLECTKEYGUIDCONFLICT_OFFSET UNITYSDK_OFFSET(0xA727E00)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_UPSERTSTARSEAEXPLOREDATA_OFFSET UNITYSDK_OFFSET(0xA728540)
#define MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA729360)

namespace miHoYo::HYG::StarExploreModule
{
	inline static constexpr unsigned int StarExploreData_TypeDefinitionIndex = 25918;

	class StarExploreData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _NpcInTeamCount; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Byte, ::System::UInt32>, ::System::Object*>* _starSeaCollectorMap; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::ValueTuple_6<::System::Byte, ::System::UInt32, ::System::Byte, ::System::UInt32, ::System::UInt32, ::System::Boolean>, ::System::Object*>* _guidMapMaterialStarExploreData; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* _starSeaCollectorDatas; // 0x28
		::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress _starSeaProgress; // 0x30
		::System::Int32 _exploredIslandCount; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA__CTOR_OFFSET))(this);
		}

		::System::Void OnStellarSeaStarCollectionUpdateNotify(::Proto::StellarSeaStarCollectionUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectionUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEASTARCOLLECTIONUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnStellarSeaAllCollectionsNotify(::Proto::StellarSeaAllCollectionsNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaAllCollectionsNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEAALLCOLLECTIONSNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnStellarSeaCollectionsUpdateNotify(::Proto::StellarSeaCollectionsUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCollectionsUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEACOLLECTIONSUPDATENOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* get_NpcInTeamCount()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_NPCINTEAMCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_GuidMapMaterialExploreData()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_GUIDMAPMATERIALEXPLOREDATA_OFFSET))(this);
		}

		::System::Boolean HasConsumedStarAnchor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_HASCONSUMEDSTARANCHOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_StarSeaCollectorDatas()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_STARSEACOLLECTORDATAS_OFFSET))(this);
		}

		::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress get_StarSeaProgressData()
		{
			return ((::miHoYo::HYG::StarExploreModule::StarExploreData_StarSeaProgress(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_GET_STARSEAPROGRESSDATA_OFFSET))(this);
		}

		::System::Void OnStellarSeaStarAllCollectionsNotify(::Proto::StellarSeaStarAllCollectionsNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarAllCollectionsNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEASTARALLCOLLECTIONSNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void OnStellarSeaInGameDataNotify(::Proto::StellarSeaInGameDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONSTELLARSEAINGAMEDATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void UpsertStarSeaExploreData(::miHoYo::HYG::StarExploreModule::StarExploreData_MaterialStarExploreData* B86447E012F0E2EF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::StarExploreModule::StarExploreData_MaterialStarExploreData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_UPSERTSTARSEAEXPLOREDATA_OFFSET))(this, B86447E012F0E2EF);
		}

		static ::System::Void ReportCollectKeyGuidConflict(::miHoYo::HYG::StarExploreModule::StarExploreData_MaterialStarExploreData* FCEF8CCF13DC4414, ::Proto::StellarSeaStarCollectedItem* A6DAF6E437F788FC)
		{
			return ((::System::Void(*)(::miHoYo::HYG::StarExploreModule::StarExploreData_MaterialStarExploreData*, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_REPORTCOLLECTKEYGUIDCONFLICT_OFFSET))(FCEF8CCF13DC4414, A6DAF6E437F788FC);
		}

		static ::System::ValueTuple_6<::System::Byte, ::System::UInt32, ::System::Byte, ::System::UInt32, ::System::UInt32, ::System::Boolean> MakeCollectKey(::System::ValueTuple_3<::System::Object*, ::System::UInt32, ::Proto::StellarSeaCollectSourceType> E270F947CEA15451, ::Proto::StellarSeaStarCollectedItem* BFADF3D8BE4A3DE6)
		{
			return ((::System::ValueTuple_6<::System::Byte, ::System::UInt32, ::System::Byte, ::System::UInt32, ::System::UInt32, ::System::Boolean>(*)(::System::ValueTuple_3<::System::Object*, ::System::UInt32, ::Proto::StellarSeaCollectSourceType>, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_MAKECOLLECTKEY_OFFSET))(E270F947CEA15451, BFADF3D8BE4A3DE6);
		}

		static ::System::ValueTuple_3<::System::Object*, ::System::UInt32, ::Proto::StellarSeaCollectSourceType> ParseCollector(::Proto::StellarSeaStarCollectorIdentifier* E270F947CEA15451)
		{
			return ((::System::ValueTuple_3<::System::Object*, ::System::UInt32, ::Proto::StellarSeaCollectSourceType>(*)(::Proto::StellarSeaStarCollectorIdentifier*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_PARSECOLLECTOR_OFFSET))(E270F947CEA15451);
		}

		::System::Void OnNpcStellarSeaDataNotify(::Proto::NpcStellarSeaDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcStellarSeaDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STAREXPLOREMODULE_STAREXPLOREDATA_ONNPCSTELLARSEADATANOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}
	};
}
