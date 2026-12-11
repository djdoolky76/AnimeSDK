#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector2Int.h"
#include "unitysdk/Proto/EntityData_CarParkOptOneofCase.h"
#include "unitysdk/Proto/EntityData_DetailOneofCase.h"
#include "unitysdk/Proto/EntityData_FurnitureOptOneofCase.h"
#include "unitysdk/Proto/EntityData_GamePlayOptOneofCase.h"
#include "unitysdk/Proto/EntityData_SpatialZoneOptOneofCase.h"
#include "unitysdk/Proto/EntityData_StellarSeaStarDewdropOptOneofCase.h"
#include "unitysdk/Proto/EntityData_StoreOptOneofCase.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/CropPlantInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityCarParkInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityClueSignInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityCookwareInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityFurnitureInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityGamePlayInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityPlanetTreeInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityPortalComponentWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntitySlotsDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntitySpatialZoneWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityStellarSeaStarDewdropWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityStoreDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/FunctionAreaInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/GadgetInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/LocationWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/NpcCaravanEntityInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/NpcHouseEntityInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/OwnershipWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PitBuriedItemInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/RewardItemDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SnowballEntityInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/SnowmanEntityInfoWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/TreeInfoWrapper.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace Proto { class EntityData; }
namespace Proto { class Item; }
namespace Proto { class UgcEditorEntityData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class AbstractPlaneData; }

#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_CONTENTEQUALS_OFFSET UNITYSDK_OFFSET(0xA36DAE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_1_OFFSET UNITYSDK_OFFSET(0xA36CC70)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_2_OFFSET UNITYSDK_OFFSET(0xA36D950)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_OFFSET UNITYSDK_OFFSET(0xA36C1A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA36B2F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0xA36B0D0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_BELONGPLANE_OFFSET UNITYSDK_OFFSET(0xA35E900)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYCELLSIZEFROMCFG_OFFSET UNITYSDK_OFFSET(0xA36FC30)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0xA36B150)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYSIZEWITHDIR_OFFSET UNITYSDK_OFFSET(0xA36FBE0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYSUBDIVEDCELLSIZEFROMCFG_OFFSET UNITYSDK_OFFSET(0xA36BD20)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ISBINDGRID_OFFSET UNITYSDK_OFFSET(0xA36B790)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTPLANELOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xA36F7A0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTPLANELOCALROTATION_OFFSET UNITYSDK_OFFSET(0xA36B5F0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xA36BB10)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xA36B890)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_WRITETO_1_OFFSET UNITYSDK_OFFSET(0xA3700B0)
#define MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_WRITETO_OFFSET UNITYSDK_OFFSET(0xA36D7E0)

namespace miHoYo::HYG::Entities::DataWrapper
{
	inline static constexpr unsigned int EntityDataWrapper_TypeDefinitionIndex = 24652;

	struct alignas(8) EntityDataWrapper
	{
		::System::UInt64 guid; // 0x10
		::System::UInt32 sceneType; // 0x18
		::System::UInt32 configID; // 0x1C
		::miHoYo::HYG::Entities::DataWrapper::LocationWrapper location; // 0x20
		::System::UInt32 hp; // 0x60
		::System::UInt32 behaviorID; // 0x64
		::System::UInt32 count; // 0x68
		::System::Boolean isLock; // 0x6C
		::System::Byte _padding0[0x3];
		::System::UInt32 gadgetState; // 0x70
		::System::Single sizeScale; // 0x74
		::System::UInt32 authorityUid; // 0x78
		::System::UInt32 clientConfigID; // 0x7C
		::System::UInt64 attachToGuid; // 0x80
		::System::UInt32 level; // 0x88
		::System::Byte _padding1[0x4];
		::System::UInt64 levelTimeTickS; // 0x90
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* attachedEntityMakeIdMap; // 0x98
		::System::UInt64 createTimeS; // 0xA0
		::System::UInt64 editorGuid; // 0xA8
		::miHoYo::HYG::Entities::DataWrapper::EntityPortalComponentWrapper portalComponent; // 0xB0
		::miHoYo::HYG::Entities::DataWrapper::EntitySlotsDataWrapper slotsData; // 0xC8
		::miHoYo::HYG::Entities::DataWrapper::TreeInfoWrapper treeInfo; // 0xD0
		::miHoYo::HYG::Entities::DataWrapper::CropPlantInfoWrapper plantInfo; // 0xE8
		::System::Boolean isFreezeByTask; // 0x120
		::System::Byte _padding2[0x7];
		::miHoYo::HYG::Entities::DataWrapper::RewardItemDataWrapper dropItem; // 0x128
		::System::Boolean isDroppedByPlayer; // 0x218
		::System::Byte _padding3[0x3];
		::System::UInt32 colorID; // 0x21C
		::PVector2Int entitySize; // 0x220
		::System::UInt32 droppedPlayerUID; // 0x228
		::miHoYo::HYG::Entities::DataWrapper::OwnershipWrapper ownerShip; // 0x22C
		::System::Boolean isDetached; // 0x23C
		::System::Byte _padding4[0x3];
		::System::UInt64 clientTmpGuid; // 0x240
		::Proto::EntityData_DetailOneofCase detailCase; // 0x248
		::System::Byte _padding5[0x4];
		::miHoYo::HYG::Entities::DataWrapper::GadgetInfoWrapper gadgetInfo; // 0x250
		::miHoYo::HYG::Entities::DataWrapper::NpcHouseEntityInfoWrapper npcHouseInfo; // 0x268
		::miHoYo::HYG::Entities::DataWrapper::PitBuriedItemInfoWrapper pitBuriedItemInfo; // 0x288
		::miHoYo::HYG::Entities::DataWrapper::NpcCaravanEntityInfoWrapper npcCaravanInfo; // 0x378
		::miHoYo::HYG::Entities::DataWrapper::FunctionAreaInfoWrapper functionAreaInfo; // 0x37C
		::System::Byte _padding6[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntityCookwareInfoWrapper cookwareInfo; // 0x390
		::miHoYo::HYG::Entities::DataWrapper::EntityPlanetTreeInfoWrapper planetTreeInfo; // 0x4C0
		::Proto::EntityData_CarParkOptOneofCase carParkOptCase; // 0x518
		::System::Byte _padding7[0x4];
		::miHoYo::HYG::Entities::DataWrapper::EntityCarParkInfoWrapper carPark; // 0x520
		::Proto::EntityData_StoreOptOneofCase storeOptCase; // 0x528
		::miHoYo::HYG::Entities::DataWrapper::EntityStoreDataWrapper store; // 0x52C
		::miHoYo::HYG::Entities::DataWrapper::EntitySpatialZoneWrapper spatialZone; // 0x530
		::Proto::EntityData_SpatialZoneOptOneofCase spatialZoneOptCase; // 0x550
		::Proto::EntityData_GamePlayOptOneofCase gameplayOptCase; // 0x554
		::miHoYo::HYG::Entities::DataWrapper::EntityGamePlayInfoWrapper gameplayInfo; // 0x558
		::Proto::EntityData_StellarSeaStarDewdropOptOneofCase stellarSeaStarDewdropOptCase; // 0x55C
		::miHoYo::HYG::Entities::DataWrapper::EntityStellarSeaStarDewdropWrapper stellarSeaStarDewdrop; // 0x560
		::System::Byte _padding8[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* outMapData; // 0x568
		::miHoYo::HYG::Entities::DataWrapper::EntityFurnitureInfoWrapper entityFurnitureInfo; // 0x570
		::Proto::EntityData_FurnitureOptOneofCase furnitureOptCase; // 0x578
		::miHoYo::HYG::Entities::DataWrapper::EntityClueSignInfoWrapper clueSignInfo; // 0x57C
		::System::Boolean isStatePersistent; // 0x580
		::System::Byte _padding9[0x3];
		::System::UInt32 xmeisheXoidsePeriodId; // 0x584
		::System::UInt32 seasonGradientStageIndex; // 0x588
		::System::UInt32 seasonGradientLastRuleId; // 0x58C
		::miHoYo::HYG::Entities::DataWrapper::SnowmanEntityInfoWrapper snowmanEntityInfo; // 0x590
		::System::UInt32 activityId; // 0x5AC
		::System::UInt32 expireTime; // 0x5B0
		::miHoYo::HYG::Entities::DataWrapper::SnowballEntityInfoWrapper snowballEntityInfo; // 0x5B4

		::System::String* get_assetPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_pivotPlaneLocalRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTPLANELOCALROTATION_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_EntityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYCFG_OFFSET))(this);
		}

		::UnityEngine::Quaternion get_pivotWorldRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTWORLDROTATION_OFFSET))(this);
		}

		::miHoYo::HYG::AbstractPlaneData* get_BelongPlane()
		{
			return ((::miHoYo::HYG::AbstractPlaneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_BELONGPLANE_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_EntitySubdivedCellSizeFromCfg()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYSUBDIVEDCELLSIZEFROMCFG_OFFSET))(this);
		}

		::System::Void CopyFrom(::Proto::EntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Void CopyFrom_1(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void WriteTo(::Proto::UgcEditorEntityData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_WRITETO_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void CopyFrom_2(::Proto::Item* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_COPYFROM_2_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean ContentEquals(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_CONTENTEQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::UnityEngine::Vector3 get_pivotPlaneLocalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTPLANELOCALPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_EntitySizeWithDir()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYSIZEWITHDIR_OFFSET))(this);
		}

		::System::Boolean get_isBindGrid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ISBINDGRID_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_EntityCellSizeFromCfg()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_ENTITYCELLSIZEFROMCFG_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_pivotWorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::System::Void WriteTo_1(::Proto::EntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_DATAWRAPPER_ENTITYDATAWRAPPER_WRITETO_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
