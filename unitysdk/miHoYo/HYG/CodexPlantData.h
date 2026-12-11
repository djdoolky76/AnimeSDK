#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/CodexDataType.h"
#include "unitysdk/miHoYo/HYG/CodexItemDataBase.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace Proto { class CodexCropPlantData; }
namespace Proto { class CodexData; }
namespace Proto { class CodexFlowerItemData; }
namespace Proto { class CodexGatherableData; }
namespace Proto { class CodexMatureTreeData; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class CodexPlantPreviewOptionData; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }

#define MIHOYO_HYG_CODEXPLANTDATA_GETTREESEASONCONFIGS_OFFSET UNITYSDK_OFFSET(0xB8188D0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_CANSHOWFRUITKINGCOLORPREVIEW_OFFSET UNITYSDK_OFFSET(0xB819EA0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_CANSHOWTREESEASONPREVIEW_OFFSET UNITYSDK_OFFSET(0xB81ADE0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_CROPPLANTDETAIL_OFFSET UNITYSDK_OFFSET(0xB81A310)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_FLOWERITEMDETAIL_OFFSET UNITYSDK_OFFSET(0xB81AFA0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITKINGBASECODEXITEMID_OFFSET UNITYSDK_OFFSET(0xB81A350)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITKINGCOLORPREVIEWOPTIONS_OFFSET UNITYSDK_OFFSET(0xB819310)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITSPECIESTAGID_OFFSET UNITYSDK_OFFSET(0xB819BD0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_GATHERABLEDETAIL_OFFSET UNITYSDK_OFFSET(0xB818220)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_IDTAGCONTAINER_OFFSET UNITYSDK_OFFSET(0xB818560)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_ISFRUITKINGCOLORVARIANT_OFFSET UNITYSDK_OFFSET(0xB819D80)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_ISFRUITKING_OFFSET UNITYSDK_OFFSET(0xB8184A0)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xB81A760)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_MATURETREEDETAIL_OFFSET UNITYSDK_OFFSET(0xB819E50)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_RECIPECFG_OFFSET UNITYSDK_OFFSET(0xB81AE80)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_SEEDITEMID_OFFSET UNITYSDK_OFFSET(0xB81A780)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_SHOULDSHOWINCODEXLIST_OFFSET UNITYSDK_OFFSET(0xB819E90)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0xB81A880)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_TREESEASONPREVIEWOPTIONS_OFFSET UNITYSDK_OFFSET(0xB81A890)
#define MIHOYO_HYG_CODEXPLANTDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xB818260)
#define MIHOYO_HYG_CODEXPLANTDATA_NORMALIZETREESEASONUNLOCKTIMES_1_OFFSET UNITYSDK_OFFSET(0xB81A230)
#define MIHOYO_HYG_CODEXPLANTDATA_NORMALIZETREESEASONUNLOCKTIMES_OFFSET UNITYSDK_OFFSET(0xB818270)
#define MIHOYO_HYG_CODEXPLANTDATA_TRYADDTREESEASONCONFIG_OFFSET UNITYSDK_OFFSET(0xB819100)
#define MIHOYO_HYG_CODEXPLANTDATA_TRYGETCALENDARSEASON_OFFSET UNITYSDK_OFFSET(0xB818590)
#define MIHOYO_HYG_CODEXPLANTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xB81AF40)
#define MIHOYO_HYG_CODEXPLANTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB81A810)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CodexPlantData_TypeDefinitionIndex = 9044;

	class CodexPlantData : public ::miHoYo::HYG::CodexItemDataBase
	{
	public:
		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>** StaticGet_EmptyPreviewOptions()
		{
			return (::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_TypeDefinitionIndex)->GetStaticField(0xCAA0, 2);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FruitKingTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_TypeDefinitionIndex)->GetStaticField(0x806C, 1);
		}
		static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_FruitCropTag()
		{
			return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(CodexPlantData_TypeDefinitionIndex)->GetStaticField(0x8070, 1);
		}
		::System::UInt32 _subType; // 0x50

		::System::Void _ctor(::Proto::CodexData* F8CB083141D22190)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA__CTOR_OFFSET))(this, F8CB083141D22190);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA__CCTOR_OFFSET))();
		}

		::Proto::CodexGatherableData* get_GatherableDetail()
		{
			return ((::Proto::CodexGatherableData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_GATHERABLEDETAIL_OFFSET))(this);
		}

		::miHoYo::HYG::CodexDataType get_Type()
		{
			return ((::miHoYo::HYG::CodexDataType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_TYPE_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int64>* NormalizeTreeSeasonUnlockTimes(::Proto::CodexMatureTreeData* BB78E6FF30C50DDC, ::Il2CppArray<::System::Int64>* EA4F97DD668BF1E6)
		{
			return ((::Il2CppArray<::System::Int64>*(*)(::Proto::CodexMatureTreeData*, ::Il2CppArray<::System::Int64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_NORMALIZETREESEASONUNLOCKTIMES_OFFSET))(BB78E6FF30C50DDC, EA4F97DD668BF1E6);
		}

		::System::Boolean get_IsFruitKing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_ISFRUITKING_OFFSET))(this);
		}

		static ::System::Boolean TryGetCalendarSeason(::System::String* B0C804C7BCB5E0A8, ::Proto::CalendarSeasonEnum& F1B1934FB95A3C5C)
		{
			return ((::System::Boolean(*)(::System::String*, ::Proto::CalendarSeasonEnum&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_TRYGETCALENDARSEASON_OFFSET))(B0C804C7BCB5E0A8, F1B1934FB95A3C5C);
		}

		::System::Collections::Generic::List_1<::System::Object*>* GetTreeSeasonConfigs()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GETTREESEASONCONFIGS_OFFSET))(this);
		}

		static ::System::Void TryAddTreeSeasonConfig(::System::Collections::Generic::ICollection_1<::System::Object*>* EA4F97DD668BF1E6, ::Il2CppArray<::System::Boolean>* BCF69CE82783C312, ::System::UInt32 A57165CB117848B1, ::System::UInt32 B3368F55E194EE49, ::System::UInt32 A38CA92986DC31A2, ::System::String* B0C804C7BCB5E0A8)
		{
			return ((::System::Void(*)(::System::Collections::Generic::ICollection_1<::System::Object*>*, ::Il2CppArray<::System::Boolean>*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_TRYADDTREESEASONCONFIG_OFFSET))(EA4F97DD668BF1E6, BCF69CE82783C312, A57165CB117848B1, B3368F55E194EE49, A38CA92986DC31A2, B0C804C7BCB5E0A8);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>* get_FruitKingColorPreviewOptions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITKINGCOLORPREVIEWOPTIONS_OFFSET))(this);
		}

		::Proto::CodexMatureTreeData* get_MatureTreeDetail()
		{
			return ((::Proto::CodexMatureTreeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_MATURETREEDETAIL_OFFSET))(this);
		}

		::System::Boolean get_ShouldShowInCodexList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_SHOULDSHOWINCODEXLIST_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* get_IdTagContainer()
		{
			return ((::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_IDTAGCONTAINER_OFFSET))(this);
		}

		::System::Boolean get_CanShowFruitKingColorPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_CANSHOWFRUITKINGCOLORPREVIEW_OFFSET))(this);
		}

		::System::UInt32 get_FruitSpeciesTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITSPECIESTAGID_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Int64>* NormalizeTreeSeasonUnlockTimes_1(::Proto::CodexMatureTreeData* BB78E6FF30C50DDC)
		{
			return ((::Il2CppArray<::System::Int64>*(*)(::Proto::CodexMatureTreeData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_NORMALIZETREESEASONUNLOCKTIMES_1_OFFSET))(BB78E6FF30C50DDC);
		}

		::Proto::CodexCropPlantData* get_CropPlantDetail()
		{
			return ((::Proto::CodexCropPlantData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_CROPPLANTDETAIL_OFFSET))(this);
		}

		::System::UInt32 get_FruitKingBaseCodexItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_FRUITKINGBASECODEXITEMID_OFFSET))(this);
		}

		::System::Boolean get_IsFruitKingColorVariant()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_ISFRUITKINGCOLORVARIANT_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::UInt32 get_SeedItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_SEEDITEMID_OFFSET))(this);
		}

		::System::UInt32 get_SubType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_SUBTYPE_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>* get_TreeSeasonPreviewOptions()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::CodexPlantPreviewOptionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_TREESEASONPREVIEWOPTIONS_OFFSET))(this);
		}

		::System::Boolean get_CanShowTreeSeasonPreview()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_CANSHOWTREESEASONPREVIEW_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecipeCfg get_RecipeCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BRecipeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_RECIPECFG_OFFSET))(this);
		}

		::Proto::CodexFlowerItemData* get_FlowerItemDetail()
		{
			return ((::Proto::CodexFlowerItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CODEXPLANTDATA_GET_FLOWERITEMDETAIL_OFFSET))(this);
		}
	};
}
