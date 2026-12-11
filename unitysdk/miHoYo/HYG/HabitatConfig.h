#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatCfg.h"
#include "unitysdk/miHoYo/HYG/HabitatSiteSelectionRequirement.h"
#include "unitysdk/miHoYo/HYG/HabitatWaterDirection.h"

class EFB4629AE37755B3;
namespace Proto { class EntityData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class HabitatRepairRequirement; }

#define MIHOYO_HYG_HABITATCONFIG_GET_CANCONTAINTERRAINTRANSITION_OFFSET UNITYSDK_OFFSET(0xD3E38A0)
#define MIHOYO_HYG_HABITATCONFIG_GET_EXTRACONDITIONS_OFFSET UNITYSDK_OFFSET(0xD3E38F0)
#define MIHOYO_HYG_HABITATCONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0xD3E40B0)
#define MIHOYO_HYG_HABITATCONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD3E3900)
#define MIHOYO_HYG_HABITATCONFIG_GET_PREVIEWENTITYDATAS_OFFSET UNITYSDK_OFFSET(0xD3E4100)
#define MIHOYO_HYG_HABITATCONFIG_GET_RANGE_OFFSET UNITYSDK_OFFSET(0xD3E4010)
#define MIHOYO_HYG_HABITATCONFIG_GET_RELATEDNPCID_OFFSET UNITYSDK_OFFSET(0xD3E4060)
#define MIHOYO_HYG_HABITATCONFIG_GET_REPAIRREQUIREMENTS_OFFSET UNITYSDK_OFFSET(0xD3E3910)
#define MIHOYO_HYG_HABITATCONFIG_GET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0xD3E3930)
#define MIHOYO_HYG_HABITATCONFIG_GET_SHOWITEMEDITORDATA_OFFSET UNITYSDK_OFFSET(0xD3E38E0)
#define MIHOYO_HYG_HABITATCONFIG_GET_SITESELECTIONREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xD3E4080)
#define MIHOYO_HYG_HABITATCONFIG_GET_SOURCEROW_OFFSET UNITYSDK_OFFSET(0xD3E38C0)
#define MIHOYO_HYG_HABITATCONFIG_GET_SPAWNCREATURE_OFFSET UNITYSDK_OFFSET(0xD3E4090)
#define MIHOYO_HYG_HABITATCONFIG_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD3E40C0)
#define MIHOYO_HYG_HABITATCONFIG_GET_WATERDIRECTION_OFFSET UNITYSDK_OFFSET(0xD3E38B0)
#define MIHOYO_HYG_HABITATCONFIG_GET_WATERWIDTH_OFFSET UNITYSDK_OFFSET(0xD3E40A0)
#define MIHOYO_HYG_HABITATCONFIG_SET_CANCONTAINTERRAINTRANSITION_OFFSET UNITYSDK_OFFSET(0xD3E4020)
#define MIHOYO_HYG_HABITATCONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0xD3E4110)
#define MIHOYO_HYG_HABITATCONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD3E40F0)
#define MIHOYO_HYG_HABITATCONFIG_SET_RANGE_OFFSET UNITYSDK_OFFSET(0xD3E3920)
#define MIHOYO_HYG_HABITATCONFIG_SET_RELATEDNPCID_OFFSET UNITYSDK_OFFSET(0xD3E4070)
#define MIHOYO_HYG_HABITATCONFIG_SET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0xD3E4030)
#define MIHOYO_HYG_HABITATCONFIG_SET_SHOWITEMEDITORDATA_OFFSET UNITYSDK_OFFSET(0xD3E3880)
#define MIHOYO_HYG_HABITATCONFIG_SET_SITESELECTIONREQUIREMENT_OFFSET UNITYSDK_OFFSET(0xD3E40E0)
#define MIHOYO_HYG_HABITATCONFIG_SET_SOURCEROW_OFFSET UNITYSDK_OFFSET(0xD3E3890)
#define MIHOYO_HYG_HABITATCONFIG_SET_SPAWNCREATURE_OFFSET UNITYSDK_OFFSET(0xD3E38D0)
#define MIHOYO_HYG_HABITATCONFIG_SET_STAR_OFFSET UNITYSDK_OFFSET(0xD3E40D0)
#define MIHOYO_HYG_HABITATCONFIG_SET_WATERDIRECTION_OFFSET UNITYSDK_OFFSET(0xD3E4040)
#define MIHOYO_HYG_HABITATCONFIG_SET_WATERWIDTH_OFFSET UNITYSDK_OFFSET(0xD3E4050)
#define MIHOYO_HYG_HABITATCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3E3940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int HabitatConfig_TypeDefinitionIndex = 18346;

	class HabitatConfig : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatRepairRequirement*>* _repairRequirements; // 0x10
		::System::String* _SpawnCreature_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::Proto::EntityData*>* _previewEntityDatas; // 0x20
		::System::Collections::Generic::List_1<::EFB4629AE37755B3*>* _extraConditions; // 0x28
		::System::String* _Name_k__BackingField; // 0x30
		::System::String* _ShowItemEditorData_k__BackingField; // 0x38
		::miHoYo::HYG::ExcelData::BHabitatCfg _SourceRow_k__BackingField; // 0x40
		::UnityEngine::Vector2Int _Range_k__BackingField; // 0x50
		::miHoYo::HYG::HabitatWaterDirection _WaterDirection_k__BackingField; // 0x58
		::System::UInt32 _RewardPoolID_k__BackingField; // 0x5C
		::System::UInt32 _Star_k__BackingField; // 0x60
		::System::Boolean _CanContainTerrainTransition_k__BackingField; // 0x64
		::System::Byte _padding0[0x3];
		::System::UInt32 _WaterWidth_k__BackingField; // 0x68
		::miHoYo::HYG::HabitatSiteSelectionRequirement _SiteSelectionRequirement_k__BackingField; // 0x6C
		::System::UInt32 _Id_k__BackingField; // 0x70
		::System::UInt32 _RelatedNpcID_k__BackingField; // 0x74

		::System::Void _ctor(::miHoYo::HYG::ExcelData::BHabitatCfg E59BAB4180490E71, ::UnityEngine::Vector2Int A6192ED9E9F362A3, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatRepairRequirement*>* EB656D1A84DA123F, ::System::Collections::Generic::List_1<::EFB4629AE37755B3*>* A8384E56385B9423, ::System::Collections::Generic::List_1<::Proto::EntityData*>* BFE94157E2556385)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BHabitatCfg, ::UnityEngine::Vector2Int, ::System::Collections::Generic::List_1<::miHoYo::HYG::HabitatRepairRequirement*>*, ::System::Collections::Generic::List_1<::EFB4629AE37755B3*>*, ::System::Collections::Generic::List_1<::Proto::EntityData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG__CTOR_OFFSET))(this, E59BAB4180490E71, A6192ED9E9F362A3, EB656D1A84DA123F, A8384E56385B9423, BFE94157E2556385);
		}

		::System::Void set_ShowItemEditorData(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_SHOWITEMEDITORDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceRow(::miHoYo::HYG::ExcelData::BHabitatCfg E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BHabitatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_SOURCEROW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CanContainTerrainTransition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_CANCONTAINTERRAINTRANSITION_OFFSET))(this);
		}

		::miHoYo::HYG::HabitatWaterDirection get_WaterDirection()
		{
			return ((::miHoYo::HYG::HabitatWaterDirection(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_WATERDIRECTION_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatCfg get_SourceRow()
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_SOURCEROW_OFFSET))(this);
		}

		::System::Void set_SpawnCreature(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_SPAWNCREATURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ShowItemEditorData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_SHOWITEMEDITORDATA_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::EFB4629AE37755B3*>* get_ExtraConditions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::EFB4629AE37755B3*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_EXTRACONDITIONS_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_NAME_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatRepairRequirement*>* get_RepairRequirements()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::HabitatRepairRequirement*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_REPAIRREQUIREMENTS_OFFSET))(this);
		}

		::System::Void set_Range(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_RANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RewardPoolID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_REWARDPOOLID_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_Range()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_RANGE_OFFSET))(this);
		}

		::System::Void set_CanContainTerrainTransition(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_CANCONTAINTERRAINTRANSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RewardPoolID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_REWARDPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WaterDirection(::miHoYo::HYG::HabitatWaterDirection E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatWaterDirection))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_WATERDIRECTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WaterWidth(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_WATERWIDTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RelatedNpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_RELATEDNPCID_OFFSET))(this);
		}

		::System::Void set_RelatedNpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_RELATEDNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HabitatSiteSelectionRequirement get_SiteSelectionRequirement()
		{
			return ((::miHoYo::HYG::HabitatSiteSelectionRequirement(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_SITESELECTIONREQUIREMENT_OFFSET))(this);
		}

		::System::String* get_SpawnCreature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_SPAWNCREATURE_OFFSET))(this);
		}

		::System::UInt32 get_WaterWidth()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_WATERWIDTH_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_Star()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_STAR_OFFSET))(this);
		}

		::System::Void set_Star(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_STAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SiteSelectionRequirement(::miHoYo::HYG::HabitatSiteSelectionRequirement E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HabitatSiteSelectionRequirement))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_SITESELECTIONREQUIREMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>* get_PreviewEntityDatas()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_GET_PREVIEWENTITYDATAS_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HABITATCONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
