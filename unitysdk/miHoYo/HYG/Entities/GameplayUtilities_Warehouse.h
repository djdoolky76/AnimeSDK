#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BagAdd_Reason.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseDataSource.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseItemOwner.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Warehouse_NpcWarehouseSourceType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace Proto { class Item; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_COLLECTFILTEREDITEMS_OFFSET UNITYSDK_OFFSET(0x9B976E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCGIFTRECORDITEMCFGIDS_OFFSET UNITYSDK_OFFSET(0x9B97E60)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCRECENTGIFTCFGIDS_OFFSET UNITYSDK_OFFSET(0x9B97C10)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCWAREHOUSEITEMCFGIDS_OFFSET UNITYSDK_OFFSET(0x9B96EC0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_GETNPCWAREHOUSEITEMCFGIDBYTAGS_OFFSET UNITYSDK_OFFSET(0x9B968B0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_GETNPCWAREHOUSEITEMGUIDBYTAGS_OFFSET UNITYSDK_OFFSET(0x9B96250)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_RESOLVEDAYBOUND_OFFSET UNITYSDK_OFFSET(0x9B98420)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_RESOLVEDAYRANGE_OFFSET UNITYSDK_OFFSET(0x9B97530)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE__CCTOR_OFFSET UNITYSDK_OFFSET(0x9B98620)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Warehouse_TypeDefinitionIndex = 22342;

	class GameplayUtilities_Warehouse : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::UInt32>** StaticGet__hsCfgIdsCache()
		{
			return (::System::Collections::Generic::HashSet_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Warehouse_TypeDefinitionIndex)->GetStaticField(0x8F18, 2);
		}
		static ::System::Collections::Generic::List_1<::Proto::Item*>** StaticGet__filterItemCache()
		{
			return (::System::Collections::Generic::List_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Warehouse_TypeDefinitionIndex)->GetStaticField(0x8F20, 2);
		}
		static ::System::Comparison_1<::Proto::Item*>** StaticGet__createTimeComparer()
		{
			return (::System::Comparison_1<::Proto::Item*>**)Il2CppClass::FromTypeDefinitionIndex(GameplayUtilities_Warehouse_TypeDefinitionIndex)->GetStaticField(0x8F28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE__CCTOR_OFFSET))();
		}

		static ::System::Void GetNpcWarehouseItemGuidByTags(::System::Collections::Generic::IList_1<::System::UInt64>* F3E4189A456A87AD, ::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseSourceType E98ECB21E1E98506, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7, ::System::Boolean AFA11CA13CF2815D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt64>*, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseSourceType, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_GETNPCWAREHOUSEITEMGUIDBYTAGS_OFFSET))(F3E4189A456A87AD, B5E838D11F7E6DA5, E98ECB21E1E98506, ECBE07B088EA8FC7, AFA11CA13CF2815D);
		}

		static ::System::Void GetNpcWarehouseItemCfgIdByTags(::System::Collections::Generic::IList_1<::System::UInt32>* F6551991E808B202, ::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseSourceType E98ECB21E1E98506, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* ECBE07B088EA8FC7, ::System::Boolean AFA11CA13CF2815D)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::UInt32, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseSourceType, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_GETNPCWAREHOUSEITEMCFGIDBYTAGS_OFFSET))(F6551991E808B202, B5E838D11F7E6DA5, E98ECB21E1E98506, ECBE07B088EA8FC7, AFA11CA13CF2815D);
		}

		static ::System::Void FilterNpcWarehouseItemCfgIds(::System::Collections::Generic::IList_1<::System::UInt32>* F3CD3E158862EEED, ::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 BBD6ECE5336F7BFC, ::System::Int32 FA3CE7A4AA05D6BD, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseDataSource EACB144FB69A1BB1, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseItemOwner AC064C977193AC93, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>* EA19170B1CDD41A8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::UInt32, ::System::Int32, ::System::Int32, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseDataSource, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseItemOwner, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCWAREHOUSEITEMCFGIDS_OFFSET))(F3CD3E158862EEED, B5E838D11F7E6DA5, BBD6ECE5336F7BFC, FA3CE7A4AA05D6BD, EACB144FB69A1BB1, AC064C977193AC93, EA19170B1CDD41A8);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* FilterNpcRecentGiftCfgIds(::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 BBD6ECE5336F7BFC, ::System::Int32 FA3CE7A4AA05D6BD)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCRECENTGIFTCFGIDS_OFFSET))(B5E838D11F7E6DA5, BBD6ECE5336F7BFC, FA3CE7A4AA05D6BD);
		}

		static ::System::Void FilterNpcGiftRecordItemCfgIds(::System::Collections::Generic::IList_1<::System::UInt32>* F3CD3E158862EEED, ::System::UInt32 B5E838D11F7E6DA5, ::System::Int32 BBD6ECE5336F7BFC, ::System::Int32 FA3CE7A4AA05D6BD, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>* EA19170B1CDD41A8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::IList_1<::System::UInt32>*, ::System::UInt32, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_FILTERNPCGIFTRECORDITEMCFGIDS_OFFSET))(F3CD3E158862EEED, B5E838D11F7E6DA5, BBD6ECE5336F7BFC, FA3CE7A4AA05D6BD, EA19170B1CDD41A8);
		}

		static ::System::Void ResolveDayRange(::System::Int32 BBD6ECE5336F7BFC, ::System::Int32 FA3CE7A4AA05D6BD, ::System::Int64& FAD20F52A76C3B34, ::System::Int64& BF3B28CF5004B6C4)
		{
			return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int64&, ::System::Int64&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_RESOLVEDAYRANGE_OFFSET))(BBD6ECE5336F7BFC, FA3CE7A4AA05D6BD, FAD20F52A76C3B34, BF3B28CF5004B6C4);
		}

		static ::System::Int64 ResolveDayBound(::System::Int32 EEB94BC12EF43417, ::System::Boolean F7605849D22A692A)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_RESOLVEDAYBOUND_OFFSET))(EEB94BC12EF43417, F7605849D22A692A);
		}

		static ::System::Void CollectFilteredItems(::System::Collections::Generic::List_1<::Proto::Item*>* E85F03E480533AF4, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>* A4EC6BB9DFA89506, ::System::UInt32 B5E838D11F7E6DA5, ::System::Int64 FAD20F52A76C3B34, ::System::Int64 BF3B28CF5004B6C4, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseItemOwner AC064C977193AC93, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>* EA19170B1CDD41A8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::List_1<::Proto::Item*>*, ::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::Item*>*, ::System::UInt32, ::System::Int64, ::System::Int64, ::miHoYo::HYG::Entities::GameplayUtilities_Warehouse_NpcWarehouseItemOwner, ::System::Collections::Generic::List_1<::Proto::BagAdd_Reason>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_WAREHOUSE_COLLECTFILTEREDITEMS_OFFSET))(E85F03E480533AF4, A4EC6BB9DFA89506, B5E838D11F7E6DA5, FAD20F52A76C3B34, BF3B28CF5004B6C4, AC064C977193AC93, EA19170B1CDD41A8);
		}
	};
}
