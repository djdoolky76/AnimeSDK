#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaInGameData; }
namespace Proto { class StellarSeaLayerEntityData; }
namespace Proto { class StellarSeaLayerEntityDataNotify; }
namespace Proto { class StellarSeaLayerEntityUpdateNotify; }
namespace Proto { class StellarSeaSeasonLayerPreviewNotify; }
namespace Proto { class StellarSeaSeasonLayerPreviewUpdateNotify; }
namespace Proto { class StellarSeaStationData; }
namespace Proto { class StellarSeaStationDataNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_LayerData; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_APPLYLAYERENTITYUPDATE_OFFSET UNITYSDK_OFFSET(0xCD65D40)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_CLEARALLLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0xCD65F20)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xCD5AB00)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETACTIVESTARLISTBYLAYERID_OFFSET UNITYSDK_OFFSET(0xCD66BB0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETACTIVESTARLIST_OFFSET UNITYSDK_OFFSET(0xCD66A00)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETALLLAYERS_OFFSET UNITYSDK_OFFSET(0xCD65AB0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETCURLAYERDATA_OFFSET UNITYSDK_OFFSET(0xCD65A10)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETGATELISTBYLAYERID_OFFSET UNITYSDK_OFFSET(0xCD66E20)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETGATELIST_OFFSET UNITYSDK_OFFSET(0xCD66C70)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETLAYERDATABYLAYERID_OFFSET UNITYSDK_OFFSET(0xCD65790)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETLAYERDATA_OFFSET UNITYSDK_OFFSET(0xCD50980)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETORCREATELAYER_OFFSET UNITYSDK_OFFSET(0xCD66150)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSEASONPREVIEWLAYERDATA_OFFSET UNITYSDK_OFFSET(0xCD46040)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSEASONPREVIEWLAYERIDLIST_OFFSET UNITYSDK_OFFSET(0xCD5BC60)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSTATIONENTITYLISTBYLAYERID_OFFSET UNITYSDK_OFFSET(0xCD67090)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSTATIONENTITYLIST_OFFSET UNITYSDK_OFFSET(0xCD66EE0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0xCD65080)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GET_LAYERID_OFFSET UNITYSDK_OFFSET(0xCD650A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISCURLAYERSTATIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCD677A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSEASONPREVIEWLAYER_OFFSET UNITYSDK_OFFSET(0xCD672D0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSTATIONUNLOCKEDBYLAYERID_OFFSET UNITYSDK_OFFSET(0xCD67530)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSTATIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xCD67480)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REBUILDSEASONPREVIEWLAYERIDLIST_OFFSET UNITYSDK_OFFSET(0xCD662C0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHLAYERENTITIES_OFFSET UNITYSDK_OFFSET(0xCD65B50)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHLAYER_OFFSET UNITYSDK_OFFSET(0xCD650C0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHSTATIONS_OFFSET UNITYSDK_OFFSET(0xCD653B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_1_OFFSET UNITYSDK_OFFSET(0xCD539E0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_2_OFFSET UNITYSDK_OFFSET(0xCD4F2A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_3_OFFSET UNITYSDK_OFFSET(0xCD518B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_4_OFFSET UNITYSDK_OFFSET(0xCD60DC0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_5_OFFSET UNITYSDK_OFFSET(0xCD62130)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xCD52A80)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_SET_GALAXYID_OFFSET UNITYSDK_OFFSET(0xCD65090)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_SET_LAYERID_OFFSET UNITYSDK_OFFSET(0xCD650B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_UPSERTSEASONPREVIEWLAYER_OFFSET UNITYSDK_OFFSET(0xCD67150)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCD5D8E0)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_StarSeaClientData_TypeDefinitionIndex = 16160;

	class StarSeaManagerV2_StarSeaClientData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _seasonPreviewUpdateLayers; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Boolean>* _stationUnlockedByLayerId; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _seasonPreviewRemovedLayerIds; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _seasonPreviewLayers; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* _seasonPreviewLayerIdList; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _layers; // 0x38
		::System::UInt32 _GalaxyId_k__BackingField; // 0x40
		::System::UInt32 _LayerId_k__BackingField; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_GalaxyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GET_GALAXYID_OFFSET))(this);
		}

		::System::Void set_GalaxyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_SET_GALAXYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LayerId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GET_LAYERID_OFFSET))(this);
		}

		::System::Void set_LayerId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_SET_LAYERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_CLEAR_OFFSET))(this);
		}

		::System::Void Refresh(::Proto::StellarSeaInGameData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_OFFSET))(this, F8CB083141D22190);
		}

		::System::Void Refresh_1(::Proto::StellarSeaStationDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_1_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void RefreshLayer(::Proto::StellarSeaInGameData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHLAYER_OFFSET))(this, F8CB083141D22190);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData* GetLayerData(::System::UInt32 A36488E77C18A162)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETLAYERDATA_OFFSET))(this, A36488E77C18A162);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData* GetLayerDataByLayerId(::System::UInt32 B7D1A2E7A51CCA78)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETLAYERDATABYLAYERID_OFFSET))(this, B7D1A2E7A51CCA78);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData* GetCurLayerData()
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETCURLAYERDATA_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Object*>* GetAllLayers()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETALLLAYERS_OFFSET))(this);
		}

		::System::Void Refresh_2(::Proto::StellarSeaLayerEntityDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_2_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void Refresh_3(::Proto::StellarSeaLayerEntityUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_3_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void RefreshLayerEntities(::Proto::StellarSeaLayerEntityDataNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityDataNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHLAYERENTITIES_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ApplyLayerEntityUpdate(::Proto::StellarSeaLayerEntityUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_APPLYLAYERENTITYUPDATE_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void ClearAllLayerEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_CLEARALLLAYERENTITIES_OFFSET))(this);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData* GetOrCreateLayer(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETORCREATELAYER_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetActiveStarList(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETACTIVESTARLIST_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetActiveStarListByLayerId(::System::UInt32 B7D1A2E7A51CCA78)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETACTIVESTARLISTBYLAYERID_OFFSET))(this, B7D1A2E7A51CCA78);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetGateList(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETGATELIST_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetGateListByLayerId(::System::UInt32 B7D1A2E7A51CCA78)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETGATELISTBYLAYERID_OFFSET))(this, B7D1A2E7A51CCA78);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetStationEntityList(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSTATIONENTITYLIST_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetStationEntityListByLayerId(::System::UInt32 B7D1A2E7A51CCA78)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSTATIONENTITYLISTBYLAYERID_OFFSET))(this, B7D1A2E7A51CCA78);
		}

		::System::Void Refresh_4(::Proto::StellarSeaSeasonLayerPreviewNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_4_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void Refresh_5(::Proto::StellarSeaSeasonLayerPreviewUpdateNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSeasonLayerPreviewUpdateNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESH_5_OFFSET))(this, E05ADB366E3A07DE);
		}

		static ::System::Void UpsertSeasonPreviewLayer(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* B6CAAAF6CAEB79A4, ::Proto::StellarSeaLayerEntityData* E1CF3E8A7BB3CE22)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_UPSERTSEASONPREVIEWLAYER_OFFSET))(B6CAAAF6CAEB79A4, E1CF3E8A7BB3CE22);
		}

		::System::Void RebuildSeasonPreviewLayerIdList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REBUILDSEASONPREVIEWLAYERIDLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetSeasonPreviewLayerIdList()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSEASONPREVIEWLAYERIDLIST_OFFSET))(this);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData* GetSeasonPreviewLayerData(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_LayerData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_GETSEASONPREVIEWLAYERDATA_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Boolean IsSeasonPreviewLayer(::System::UInt32 BF937E4077C8BCE5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSEASONPREVIEWLAYER_OFFSET))(this, BF937E4077C8BCE5);
		}

		::System::Boolean IsStationUnlocked(::System::UInt32 A36488E77C18A162)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSTATIONUNLOCKED_OFFSET))(this, A36488E77C18A162);
		}

		::System::Boolean IsStationUnlockedByLayerId(::System::UInt32 B7D1A2E7A51CCA78)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISSTATIONUNLOCKEDBYLAYERID_OFFSET))(this, B7D1A2E7A51CCA78);
		}

		::System::Boolean IsCurLayerStationUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_ISCURLAYERSTATIONUNLOCKED_OFFSET))(this);
		}

		::System::Void RefreshStations(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationData*>* A26F7ED352020CB2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_STARSEACLIENTDATA_REFRESHSTATIONS_OFFSET))(this, A26F7ED352020CB2);
		}
	};
}
