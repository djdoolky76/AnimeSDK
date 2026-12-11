#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class StellarSeaActiveStarEntityData; }
namespace Proto { class StellarSeaGateEntityData; }
namespace Proto { class StellarSeaInGameLayerData; }
namespace Proto { class StellarSeaLayerEntityChange; }
namespace Proto { class StellarSeaLayerEntityData; }
namespace Proto { class StellarSeaStationEntityData; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_GateEntityData; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_StarEntityData; }
namespace miHoYo::HYG::StarSea { class StarSeaManagerV2_StationEntityData; }

#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_APPLYENTITYCHANGE_OFFSET UNITYSDK_OFFSET(0xCD637D0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_CLEARENTITIES_OFFSET UNITYSDK_OFFSET(0xCD64700)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDGATEBYCLIENTGUID_OFFSET UNITYSDK_OFFSET(0xCD64B40)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDSTARBYGUID_OFFSET UNITYSDK_OFFSET(0xCD648A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDSTATIONBYCLIENTGUID_OFFSET UNITYSDK_OFFSET(0xCD64DE0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ACTIVESTARLIST_OFFSET UNITYSDK_OFFSET(0xCD624B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_COLLECTEDTOKENNUM_OFFSET UNITYSDK_OFFSET(0xCD62410)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_DRIFTDROPNUMGOAL_OFFSET UNITYSDK_OFFSET(0xCD62490)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_DRIFTDROPNUM_OFFSET UNITYSDK_OFFSET(0xCD62470)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_GATELIST_OFFSET UNITYSDK_OFFSET(0xCD624C0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISACTIVESEASON_OFFSET UNITYSDK_OFFSET(0xCD62500)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISSEASONLAYER_OFFSET UNITYSDK_OFFSET(0xCD624E0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISVISITED_OFFSET UNITYSDK_OFFSET(0xCD58930)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_STATIONLIST_OFFSET UNITYSDK_OFFSET(0xCD624D0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_VISITEDSTARNUMGOAL_OFFSET UNITYSDK_OFFSET(0xCD62450)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_VISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xCD62430)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDGATELIST_OFFSET UNITYSDK_OFFSET(0xCD62F50)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDSTARLIST_OFFSET UNITYSDK_OFFSET(0xCD62B10)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDSTATIONLIST_OFFSET UNITYSDK_OFFSET(0xCD63390)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REFRESHENTITIES_OFFSET UNITYSDK_OFFSET(0xCD62A10)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xCD628F0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REMOVEENTITIESBYGUID_OFFSET UNITYSDK_OFFSET(0xCD64570)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_COLLECTEDTOKENNUM_OFFSET UNITYSDK_OFFSET(0xCD62420)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_DRIFTDROPNUMGOAL_OFFSET UNITYSDK_OFFSET(0xCD624A0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_DRIFTDROPNUM_OFFSET UNITYSDK_OFFSET(0xCD62480)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_ISACTIVESEASON_OFFSET UNITYSDK_OFFSET(0xCD62510)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_ISSEASONLAYER_OFFSET UNITYSDK_OFFSET(0xCD624F0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_VISITEDSTARNUMGOAL_OFFSET UNITYSDK_OFFSET(0xCD62460)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_VISITEDSTARNUM_OFFSET UNITYSDK_OFFSET(0xCD62440)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTGATELIST_OFFSET UNITYSDK_OFFSET(0xCD63CF0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTSTARLIST_OFFSET UNITYSDK_OFFSET(0xCD638B0)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTSTATIONLIST_OFFSET UNITYSDK_OFFSET(0xCD64130)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCD62700)
#define MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCD62520)

namespace miHoYo::HYG::StarSea
{
	inline static constexpr unsigned int StarSeaManagerV2_LayerData_TypeDefinitionIndex = 16159;

	class StarSeaManagerV2_LayerData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _stationList; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* _activeStarList; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* _gateList; // 0x20
		::System::UInt32 _CollectedTokenNum_k__BackingField; // 0x28
		::System::UInt32 _VisitedStarNum_k__BackingField; // 0x2C
		::System::UInt32 _DriftDropNumGoal_k__BackingField; // 0x30
		::System::Boolean _IsSeasonLayer_k__BackingField; // 0x34
		::System::Boolean _IsActiveSeason_k__BackingField; // 0x35
		::System::Byte _padding0[0x2];
		::System::UInt32 _DriftDropNum_k__BackingField; // 0x38
		::System::UInt32 _VisitedStarNumGoal_k__BackingField; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaInGameLayerData* B53FF0D5389A3C87)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA__CTOR_1_OFFSET))(this, B53FF0D5389A3C87);
		}

		::System::UInt32 get_CollectedTokenNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_COLLECTEDTOKENNUM_OFFSET))(this);
		}

		::System::Void set_CollectedTokenNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_COLLECTEDTOKENNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_VisitedStarNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_VISITEDSTARNUM_OFFSET))(this);
		}

		::System::Void set_VisitedStarNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_VISITEDSTARNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_VisitedStarNumGoal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_VISITEDSTARNUMGOAL_OFFSET))(this);
		}

		::System::Void set_VisitedStarNumGoal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_VISITEDSTARNUMGOAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DriftDropNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_DRIFTDROPNUM_OFFSET))(this);
		}

		::System::Void set_DriftDropNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_DRIFTDROPNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DriftDropNumGoal()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_DRIFTDROPNUMGOAL_OFFSET))(this);
		}

		::System::Void set_DriftDropNumGoal(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_DRIFTDROPNUMGOAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_ActiveStarList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ACTIVESTARLIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_GateList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_GATELIST_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_StationList()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_STATIONLIST_OFFSET))(this);
		}

		::System::Boolean get_IsSeasonLayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISSEASONLAYER_OFFSET))(this);
		}

		::System::Void set_IsSeasonLayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_ISSEASONLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsActiveSeason()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISACTIVESEASON_OFFSET))(this);
		}

		::System::Void set_IsActiveSeason(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_SET_ISACTIVESEASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsVisited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_GET_ISVISITED_OFFSET))(this);
		}

		::System::Void Refresh(::Proto::StellarSeaInGameLayerData* B53FF0D5389A3C87)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameLayerData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REFRESH_OFFSET))(this, B53FF0D5389A3C87);
		}

		::System::Void RefreshEntities(::Proto::StellarSeaLayerEntityData* FA59B3D49C07882B)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REFRESHENTITIES_OFFSET))(this, FA59B3D49C07882B);
		}

		::System::Void ApplyEntityChange(::Proto::StellarSeaLayerEntityChange* F70570A506A93306)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityChange*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_APPLYENTITYCHANGE_OFFSET))(this, F70570A506A93306);
		}

		::System::Void ClearEntities()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_CLEARENTITIES_OFFSET))(this);
		}

		::System::Void RebuildStarList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaActiveStarEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaActiveStarEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDSTARLIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void RebuildGateList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaGateEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaGateEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDGATELIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void RebuildStationList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REBUILDSTATIONLIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void UpsertStarList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaActiveStarEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaActiveStarEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTSTARLIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void UpsertGateList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaGateEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaGateEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTGATELIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void UpsertStationList(::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationEntityData*>* FF234AD3F764F6AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::Proto::StellarSeaStationEntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_UPSERTSTATIONLIST_OFFSET))(this, FF234AD3F764F6AB);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_StarEntityData* FindStarByGuid(::System::UInt64 FACD45542242DFC4)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_StarEntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDSTARBYGUID_OFFSET))(this, FACD45542242DFC4);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_GateEntityData* FindGateByClientGuid(::System::UInt64 E0B9BD97254674A5)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_GateEntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDGATEBYCLIENTGUID_OFFSET))(this, E0B9BD97254674A5);
		}

		::miHoYo::HYG::StarSea::StarSeaManagerV2_StationEntityData* FindStationByClientGuid(::System::UInt64 E0B9BD97254674A5)
		{
			return ((::miHoYo::HYG::StarSea::StarSeaManagerV2_StationEntityData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_FINDSTATIONBYCLIENTGUID_OFFSET))(this, E0B9BD97254674A5);
		}

		::System::Void RemoveEntitiesByGuid(::System::Collections::Generic::IList_1<::System::UInt64>* A7DD5888D8B49976)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STARSEA_STARSEAMANAGERV2_LAYERDATA_REMOVEENTITIESBYGUID_OFFSET))(this, A7DD5888D8B49976);
		}
	};
}
