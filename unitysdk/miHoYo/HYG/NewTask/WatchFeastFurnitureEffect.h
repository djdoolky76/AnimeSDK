#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Furniture_FeastPrepareFailureReason.h"
#include "unitysdk/miHoYo/HYG/NewTask/ReversibleClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/NewTask/WatchFeastFurnitureEffect_FeastFurniturePlacement.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Proto { class UpdateNpcAffairRsp; }
namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class PlaneManager; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_APPENDTABLEFOODS_OFFSET UNITYSDK_OFFSET(0xCA6AD60)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_BUILDEXCLUDED_OFFSET UNITYSDK_OFFSET(0xCA6A7E0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_CHECKUPDATEDFOODPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xCA68050)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_CHOOSEFEASTFOODTABLE_OFFSET UNITYSDK_OFFSET(0xCA6AB50)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COLLECTDESIREDFOODS_OFFSET UNITYSDK_OFFSET(0xCA690F0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COUNTSELECTEDFOODSONTABLE_OFFSET UNITYSDK_OFFSET(0xCA6BB40)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COUNTTABLEFOODS_OFFSET UNITYSDK_OFFSET(0xCA6B8F0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCA6D110)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_FILLDESIREDFOODS_OFFSET UNITYSDK_OFFSET(0xCA6B030)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_FINDTABLEHOLDINGSELECTION_OFFSET UNITYSDK_OFFSET(0xCA6B7B0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCA6C130)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_INITFEASTFURNITUREPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xCA6A1F0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISDIRECTMEMBEROFQUALIFIEDTABLE_OFFSET UNITYSDK_OFFSET(0xCA68470)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISFOOD_OFFSET UNITYSDK_OFFSET(0xCA6BDD0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISPLACEMENTCHANGED_OFFSET UNITYSDK_OFFSET(0xCA6A3D0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONDROPENTITY_OFFSET UNITYSDK_OFFSET(0xCA6B5D0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONEDITINGFURNITURECHANGED_OFFSET UNITYSDK_OFFSET(0xCA6CA10)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONENTITYCHANGED_OFFSET UNITYSDK_OFFSET(0xCA6CBF0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONEXITEDITMODE_OFFSET UNITYSDK_OFFSET(0xCA6C730)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONFOODUPDATED_OFFSET UNITYSDK_OFFSET(0xCA67850)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONPICKITEM_OFFSET UNITYSDK_OFFSET(0xCA67D00)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONPLAYERBAGDATACHANGED_OFFSET UNITYSDK_OFFSET(0xCA6C810)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONSWITCHFINISHED_OFFSET UNITYSDK_OFFSET(0xCA6C070)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_PRUNEEXCLUDEROOTSTHATLEFTTABLE_OFFSET UNITYSDK_OFFSET(0xCA6A5F0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_REFRESHFURNITURETRACKINGCOUNT_OFFSET UNITYSDK_OFFSET(0xCA67E80)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_RESOLVETARGETSTEP_OFFSET UNITYSDK_OFFSET(0xCA69690)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xCA69E00)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SAMEFOODLIST_OFFSET UNITYSDK_OFFSET(0xCA69240)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SENDFOODLIST_OFFSET UNITYSDK_OFFSET(0xCA69360)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SHOWCURRENTFEASTPREPAREFAILURETIP_OFFSET UNITYSDK_OFFSET(0xCA6CF60)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SHOWFEASTFAILUREREASONTIP_OFFSET UNITYSDK_OFFSET(0xCA68530)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SUBSCRIBEENTITYCHANGES_OFFSET UNITYSDK_OFFSET(0xCA67550)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SYNC_OFFSET UNITYSDK_OFFSET(0xCA687C0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYCOLLECTEDITINGFOODS_OFFSET UNITYSDK_OFFSET(0xCA69A00)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETEDITINGFOODCOUNT_OFFSET UNITYSDK_OFFSET(0xCA69C50)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETEDITINGFOODGUIDS_OFFSET UNITYSDK_OFFSET(0xCA69860)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETQUALIFIEDTABLEFORFOOD_OFFSET UNITYSDK_OFFSET(0xCA6C1D0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETTABLEMEMBERS_OFFSET UNITYSDK_OFFSET(0xCA6B4E0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSHOWFEASTPREPAREFAILURETIP_OFFSET UNITYSDK_OFFSET(0xCA6CE00)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSHOWUPDATEDCHAIRFAILURETIP_OFFSET UNITYSDK_OFFSET(0xCA68E30)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSYNCFROMENTITYCHANGE_OFFSET UNITYSDK_OFFSET(0xCA6B420)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSYNC_OFFSET UNITYSDK_OFFSET(0xCA67BA0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UNSUBSCRIBEENTITYCHANGES_OFFSET UNITYSDK_OFFSET(0xCA67720)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UPDATEFEASTFURNITUREPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xCA66AB0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UPDATEFOODPLACEMENTS_OFFSET UNITYSDK_OFFSET(0xCA669D0)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA6D090)
#define MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xCA6C370)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int WatchFeastFurnitureEffect_TypeDefinitionIndex = 1527;

	class WatchFeastFurnitureEffect : public ::miHoYo::HYG::NewTask::ReversibleClientEffect
	{
	public:
		static ::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect** StaticGet__active()
		{
			return (::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect**)Il2CppClass::FromTypeDefinitionIndex(WatchFeastFurnitureEffect_TypeDefinitionIndex)->GetStaticField(0xFFE8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>** StaticGet__lastTipTimes()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(WatchFeastFurnitureEffect_TypeDefinitionIndex)->GetStaticField(0xFFF0, 2);
		}
		// static const ::System::Single SameReasonTipCooldown; // 0x0
		::System::Collections::Generic::List_1<::System::UInt64>* _foodGuids; // 0x10
		::System::Collections::Generic::List_1<::System::UInt64>* _excluded; // 0x18
		::System::Action_2<::System::UInt64, ::System::UInt64>* _onPickItem; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _chairPlacements; // 0x28
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* _onEntityCreated; // 0x30
		::System::Collections::Generic::List_1<::System::UInt64>* _tableGuids; // 0x38
		::System::Collections::Generic::List_1<::System::UInt64>* _desiredFoods; // 0x40
		::System::Collections::Generic::List_1<::System::UInt64>* _members; // 0x48
		::System::Collections::Generic::List_1<::System::UInt64>* _changedFoodGuids; // 0x50
		::System::Collections::Generic::List_1<::System::UInt64>* _excludeRoots; // 0x58
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x60
		::System::Collections::Generic::List_1<::System::UInt64>* _changedChairGuids; // 0x68
		::System::Action_1<::miHoYo::HYG::Entities::Entity>* _onEntityDestroyed; // 0x70
		::System::Collections::Generic::List_1<::System::UInt64>* _candidates; // 0x78
		::System::Collections::Generic::List_1<::System::UInt64>* _chairGuids; // 0x80
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* _foodPlacements; // 0x88
		::System::Collections::Generic::List_1<::System::UInt64>* _furnitureStaleGuids; // 0x90
		::System::Boolean _syncingFood; // 0x98
		::System::Boolean _suppressPlacementTipCheck; // 0x99
		::System::Boolean _exitSyncBlocked; // 0x9A
		::System::Boolean _registered; // 0x9B
		::System::Int32 _lifecycleVersion; // 0x9C
		::System::Boolean _requesting; // 0xA0
		::System::Boolean _entityChangeSyncQueued; // 0xA1
		::System::Boolean _syncFromExitSuccess; // 0xA2

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT__CCTOR_OFFSET))();
		}

		::System::Void UpdateFoodPlacements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UPDATEFOODPLACEMENTS_OFFSET))(this);
		}

		::System::Void SubscribeEntityChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SUBSCRIBEENTITYCHANGES_OFFSET))(this);
		}

		::System::Void UnsubscribeEntityChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UNSUBSCRIBEENTITYCHANGES_OFFSET))(this);
		}

		::System::Void OnFoodUpdated(::System::Int32 BC0689DB60446C17, ::Proto::UpdateNpcAffairRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Proto::UpdateNpcAffairRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONFOODUPDATED_OFFSET))(this, BC0689DB60446C17, B211F7802949BF11);
		}

		::System::Void OnPickItem(::System::UInt64 A2756D41DE65DBCB, ::System::UInt64 E436AE464A35D3CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONPICKITEM_OFFSET))(this, A2756D41DE65DBCB, E436AE464A35D3CF);
		}

		static ::System::Void RefreshFurnitureTrackingCount()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_REFRESHFURNITURETRACKINGCOUNT_OFFSET))();
		}

		::System::Void CheckUpdatedFoodPlacements(::System::Boolean E6692BAE39DA52A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_CHECKUPDATEDFOODPLACEMENTS_OFFSET))(this, E6692BAE39DA52A4);
		}

		::System::Void Sync(::System::Boolean E914B139F1D7EC2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SYNC_OFFSET))(this, E914B139F1D7EC2E);
		}

		::System::Boolean TryShowUpdatedChairFailureTip(::System::Boolean A9D65F3DC669E1F6, ::miHoYo::HYG::Entities::GameplayUtilities_Furniture_FeastPrepareFailureReason ECA06609E5799412)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::Entities::GameplayUtilities_Furniture_FeastPrepareFailureReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSHOWUPDATEDCHAIRFAILURETIP_OFFSET))(this, A9D65F3DC669E1F6, ECA06609E5799412);
		}

		static ::System::Boolean TryGetEditingFoodGuids(::System::Collections::Generic::IList_1<::System::UInt64>* BBA6D7D606BC5C15)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETEDITINGFOODGUIDS_OFFSET))(BBA6D7D606BC5C15);
		}

		static ::System::Boolean TryGetEditingFoodCount(::System::Int32& A8641AFB2F850245)
		{
			return ((::System::Boolean(*)(::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETEDITINGFOODCOUNT_OFFSET))(A8641AFB2F850245);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void InitFeastFurniturePlacements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_INITFEASTFURNITUREPLACEMENTS_OFFSET))(this);
		}

		::System::Boolean UpdateFeastFurniturePlacements(::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>* A546F8ECDE6F0EBB, ::System::Collections::Generic::List_1<::System::UInt64>* A89E63DBCDAA7DA4, ::System::Collections::Generic::List_1<::System::UInt64>* EBB54251EA9CA218)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Object*>*, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_UPDATEFEASTFURNITUREPLACEMENTS_OFFSET))(this, A546F8ECDE6F0EBB, A89E63DBCDAA7DA4, EBB54251EA9CA218);
		}

		::System::Void CollectDesiredFoods(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COLLECTDESIREDFOODS_OFFSET))(this, A37F4AD097A94FF5);
		}

		::System::Void TrySyncFromEntityChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSYNCFROMENTITYCHANGE_OFFSET))(this);
		}

		::System::Boolean SameFoodList(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SAMEFOODLIST_OFFSET))(this, A37F4AD097A94FF5);
		}

		::System::Boolean TryGetTableMembers(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 B010AF1B69D0EF68)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETTABLEMEMBERS_OFFSET))(this, BF4336AD773DF930, B010AF1B69D0EF68);
		}

		::System::Void OnDropEntity(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONDROPENTITY_OFFSET))(this, FACD45542242DFC4);
		}

		::System::UInt64 ChooseFeastFoodTable(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_CHOOSEFEASTFOODTABLE_OFFSET))(this, BF4336AD773DF930, A37F4AD097A94FF5);
		}

		::System::UInt64 FindTableHoldingSelection(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::UInt64(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_FINDTABLEHOLDINGSELECTION_OFFSET))(this, BF4336AD773DF930, A37F4AD097A94FF5);
		}

		::System::Void AppendTableFoods(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 B010AF1B69D0EF68)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_APPENDTABLEFOODS_OFFSET))(this, BF4336AD773DF930, B010AF1B69D0EF68);
		}

		static ::System::Boolean IsFood(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISFOOD_OFFSET))(FACD45542242DFC4);
		}

		::System::Void OnSwitchFinished(::System::Int32 B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONSWITCHFINISHED_OFFSET))(this, B8B007D6F7F41854);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean IsPlacementChanged(::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect_FeastFurniturePlacement E74F0AA1D267C8E2, ::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect_FeastFurniturePlacement FD32EB4EB51DC38A)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect_FeastFurniturePlacement, ::miHoYo::HYG::NewTask::WatchFeastFurnitureEffect_FeastFurniturePlacement))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISPLACEMENTCHANGED_OFFSET))(E74F0AA1D267C8E2, FD32EB4EB51DC38A);
		}

		::System::Int32 CountSelectedFoodsOnTable(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 B010AF1B69D0EF68, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COUNTSELECTEDFOODSONTABLE_OFFSET))(this, BF4336AD773DF930, B010AF1B69D0EF68, A37F4AD097A94FF5);
		}

		::System::Void FillDesiredFoods(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* A37F4AD097A94FF5)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_FILLDESIREDFOODS_OFFSET))(this, A37F4AD097A94FF5);
		}

		::System::Boolean TryGetQualifiedTableForFood(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 E1DFA49AEBC8AABD, ::System::UInt64& B010AF1B69D0EF68)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64, ::System::UInt64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYGETQUALIFIEDTABLEFORFOOD_OFFSET))(this, BF4336AD773DF930, E1DFA49AEBC8AABD, B010AF1B69D0EF68);
		}

		::System::Void PruneExcludeRootsThatLeftTable(::miHoYo::HYG::PlaneManager* BF4336AD773DF930)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_PRUNEEXCLUDEROOTSTHATLEFTTABLE_OFFSET))(this, BF4336AD773DF930);
		}

		::System::Boolean IsDirectMemberOfQualifiedTable(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ISDIRECTMEMBEROFQUALIFIEDTABLE_OFFSET))(this, BF4336AD773DF930, FACD45542242DFC4);
		}

		::System::Void BuildExcluded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_BUILDEXCLUDED_OFFSET))(this);
		}

		::System::Void OnExitEditMode(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONEXITEDITMODE_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		::System::Void SendFoodList(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SENDFOODLIST_OFFSET))(this, B5E838D11F7E6DA5, F4C0696FAF4E1A07);
		}

		::System::Void OnPlayerBagDataChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONPLAYERBAGDATACHANGED_OFFSET))(this);
		}

		::System::Void TrySync()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSYNC_OFFSET))(this);
		}

		static ::System::UInt32 ResolveTargetStep(::System::UInt32 F25DF4220456C267, ::System::Boolean A9D65F3DC669E1F6, ::System::Int32 B15EDD63411E3121)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_RESOLVETARGETSTEP_OFFSET))(F25DF4220456C267, A9D65F3DC669E1F6, B15EDD63411E3121);
		}

		::System::Void OnEditingFurnitureChanged(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONEDITINGFURNITURECHANGED_OFFSET))(this, FFBE49A82BA1ACC4);
		}

		static ::System::Boolean ShowFeastFailureReasonTip(::miHoYo::HYG::Entities::GameplayUtilities_Furniture_FeastPrepareFailureReason ABF0A19B81CAB3C5)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::GameplayUtilities_Furniture_FeastPrepareFailureReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SHOWFEASTFAILUREREASONTIP_OFFSET))(ABF0A19B81CAB3C5);
		}

		::System::Void OnEntityChanged(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_ONENTITYCHANGED_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean TryShowFeastPrepareFailureTip()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYSHOWFEASTPREPAREFAILURETIP_OFFSET))();
		}

		::System::Boolean ShowCurrentFeastPrepareFailureTip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_SHOWCURRENTFEASTPREPAREFAILURETIP_OFFSET))(this);
		}

		::System::Boolean TryCollectEditingFoods()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_TRYCOLLECTEDITINGFOODS_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Int32 CountTableFoods(::miHoYo::HYG::PlaneManager* BF4336AD773DF930, ::System::UInt64 B010AF1B69D0EF68)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::PlaneManager*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_WATCHFEASTFURNITUREEFFECT_COUNTTABLEFOODS_OFFSET))(this, BF4336AD773DF930, B010AF1B69D0EF68);
		}
	};
}
