#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/ColorBlockType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }
namespace miHoYo::HYG::Dyeing { class ColorGroupData; }
namespace miHoYo::HYG::Dyeing { class FurnitureAssetData; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_BUILDFILTERINDICES_OFFSET UNITYSDK_OFFSET(0xA413280)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_BUILDREVERSEMAPPINGS_OFFSET UNITYSDK_OFFSET(0xA414580)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0xA412C30)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_FILTERCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA419FD0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETASSETSUSINGCOLORBLOCK_OFFSET UNITYSDK_OFFSET(0xA411DA0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETASSETSUSINGCOLORGROUP_OFFSET UNITYSDK_OFFSET(0xA419E60)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETCOLORBLOCKSUSEDBYASSET_OFFSET UNITYSDK_OFFSET(0xA413110)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETGROUPSUSINGCOLORBLOCK_OFFSET UNITYSDK_OFFSET(0xA411A30)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_ASSETTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA41A2C0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKSLIST_OFFSET UNITYSDK_OFFSET(0xA4116E0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA41A2D0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKTOASSETS_OFFSET UNITYSDK_OFFSET(0xA419820)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKTOGROUPS_OFFSET UNITYSDK_OFFSET(0xA41A2A0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPSLIST_OFFSET UNITYSDK_OFFSET(0xA41AAF0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPS_OFFSET UNITYSDK_OFFSET(0xA41AB10)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPTOASSETS_OFFSET UNITYSDK_OFFSET(0xA4116F0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORTYPEBLOCKS_OFFSET UNITYSDK_OFFSET(0xA41AAE0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_FURNITUREASSETSLIST_OFFSET UNITYSDK_OFFSET(0xA41AB00)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_FURNITUREASSETS_OFFSET UNITYSDK_OFFSET(0xA412040)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_HAIRASSETSLIST_OFFSET UNITYSDK_OFFSET(0xA41A290)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_HAIRASSETS_OFFSET UNITYSDK_OFFSET(0xA411F10)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_TAGTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA419800)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_TEXTURETYPEBLOCKS_OFFSET UNITYSDK_OFFSET(0xA41AAC0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_ISCOLORBLOCKREFERENCEDBYGROUP_OFFSET UNITYSDK_OFFSET(0xA411F20)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_LOADFROMDATA_OFFSET UNITYSDK_OFFSET(0xA413880)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SEARCHCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA411710)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_ASSETTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA411700)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKSLIST_OFFSET UNITYSDK_OFFSET(0xA411A10)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA411A20)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKTOASSETS_OFFSET UNITYSDK_OFFSET(0xA4197F0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKTOGROUPS_OFFSET UNITYSDK_OFFSET(0xA4197E0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPSLIST_OFFSET UNITYSDK_OFFSET(0xA41AAD0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPS_OFFSET UNITYSDK_OFFSET(0xA41A280)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPTOASSETS_OFFSET UNITYSDK_OFFSET(0xA41A2E0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORTYPEBLOCKS_OFFSET UNITYSDK_OFFSET(0xA413100)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_FURNITUREASSETSLIST_OFFSET UNITYSDK_OFFSET(0xA411A00)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_FURNITUREASSETS_OFFSET UNITYSDK_OFFSET(0xA419810)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_HAIRASSETSLIST_OFFSET UNITYSDK_OFFSET(0xA41A2B0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_HAIRASSETS_OFFSET UNITYSDK_OFFSET(0xA4119F0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_TAGTOCOLORBLOCKS_OFFSET UNITYSDK_OFFSET(0xA41A2F0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_TEXTURETYPEBLOCKS_OFFSET UNITYSDK_OFFSET(0xA4116D0)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATEASSETREFERENCES_OFFSET UNITYSDK_OFFSET(0xA417B00)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORBLOCKFILTERINDICES_OFFSET UNITYSDK_OFFSET(0xA41A300)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORBLOCKREFERENCES_OFFSET UNITYSDK_OFFSET(0xA412050)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORGROUPREFERENCES_OFFSET UNITYSDK_OFFSET(0xA416D90)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA419830)
#define HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA__GETGROUPSUSINGCOLORBLOCK_B__68_0_OFFSET UNITYSDK_OFFSET(0xA411D30)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingSystemEditorData_TypeDefinitionIndex = 24845;

	class DyeingSystemEditorData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _ColorBlockToAssets_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>* _FurnitureAssetsList_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* _ColorTypeBlocks_k__BackingField; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorGroupData*>* _ColorGroups_k__BackingField; // 0x28
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* _ColorBlocksList_k__BackingField; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _ColorBlockToGroups_k__BackingField; // 0x38
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>* _HairAssetsList_k__BackingField; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* _ColorGroupsList_k__BackingField; // 0x48
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*>* _TagToColorBlocks_k__BackingField; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* _TextureTypeBlocks_k__BackingField; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::FurnitureAssetData*>* _FurnitureAssets_k__BackingField; // 0x60
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*>* _ColorBlocks_k__BackingField; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _ColorGroupToAssets_k__BackingField; // 0x70
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*>* _HairAssets_k__BackingField; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _AssetToColorBlocks_k__BackingField; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_TextureTypeBlocks(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_TEXTURETYPEBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* get_ColorBlocksList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKSLIST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* get_ColorGroupToAssets()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPTOASSETS_OFFSET))(this);
		}

		::System::Void set_AssetToColorBlocks(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_ASSETTOCOLORBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* SearchColorBlocks(::System::String* B379E3D204682416)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SEARCHCOLORBLOCKS_OFFSET))(this, B379E3D204682416);
		}

		::System::Void set_HairAssets(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_HAIRASSETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FurnitureAssetsList(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_FURNITUREASSETSLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBlocksList(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKSLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBlocks(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* GetGroupsUsingColorBlock(::System::UInt32 E886F6473D2F6F7C)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETGROUPSUSINGCOLORBLOCK_OFFSET))(this, E886F6473D2F6F7C);
		}

		::miHoYo::HYG::Dyeing::ColorGroupData* _GetGroupsUsingColorBlock_b__68_0(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Dyeing::ColorGroupData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA__GETGROUPSUSINGCOLORBLOCK_B__68_0_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetAssetsUsingColorBlock(::System::UInt32 E886F6473D2F6F7C)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETASSETSUSINGCOLORBLOCK_OFFSET))(this, E886F6473D2F6F7C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*>* get_HairAssets()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_HAIRASSETS_OFFSET))(this);
		}

		::System::Boolean IsColorBlockReferencedByGroup(::System::UInt32 E886F6473D2F6F7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_ISCOLORBLOCKREFERENCEDBYGROUP_OFFSET))(this, E886F6473D2F6F7C);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::FurnitureAssetData*>* get_FurnitureAssets()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::FurnitureAssetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_FURNITUREASSETS_OFFSET))(this);
		}

		::System::Void UpdateColorBlockReferences(::System::UInt32 EE871C88D5BC8500)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORBLOCKREFERENCES_OFFSET))(this, EE871C88D5BC8500);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_CLEAR_OFFSET))(this);
		}

		::System::Void set_ColorTypeBlocks(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORTYPEBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetColorBlocksUsedByAsset(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETCOLORBLOCKSUSEDBYASSET_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void BuildFilterIndices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_BUILDFILTERINDICES_OFFSET))(this);
		}

		::System::Void LoadFromData(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* A02F803BF1EC322B, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* FFC4BBF8EAE8FADF, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>* E11E5DF4284A80C7, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>* F0DADDD14FBA12C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_LOADFROMDATA_OFFSET))(this, A02F803BF1EC322B, FFC4BBF8EAE8FADF, E11E5DF4284A80C7, F0DADDD14FBA12C9);
		}

		::System::Void UpdateColorGroupReferences(::System::UInt32 ACEE1142FD700270)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORGROUPREFERENCES_OFFSET))(this, ACEE1142FD700270);
		}

		::System::Void set_ColorBlockToGroups(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKTOGROUPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ColorBlockToAssets(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORBLOCKTOASSETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*>* get_TagToColorBlocks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_TAGTOCOLORBLOCKS_OFFSET))(this);
		}

		::System::Void set_FurnitureAssets(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::FurnitureAssetData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::FurnitureAssetData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_FURNITUREASSETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* get_ColorBlockToAssets()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKTOASSETS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* GetAssetsUsingColorGroup(::System::UInt32 AC1009D0EA5001B8)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GETASSETSUSINGCOLORGROUP_OFFSET))(this, AC1009D0EA5001B8);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* FilterColorBlocks(::System::Nullable_1<::miHoYo::HYG::Dyeing::ColorBlockType> F001312809ED3B48, ::miHoYo::HYG::GameplayTags::GameplayTag BB416FCA2464A961)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID, ::System::Nullable_1<::miHoYo::HYG::Dyeing::ColorBlockType>, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_FILTERCOLORBLOCKS_OFFSET))(this, F001312809ED3B48, BB416FCA2464A961);
		}

		::System::Void set_ColorGroups(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorGroupData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorGroupData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>* get_HairAssetsList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_HAIRASSETSLIST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* get_ColorBlockToGroups()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKTOGROUPS_OFFSET))(this);
		}

		::System::Void set_HairAssetsList(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::HairAssetData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_HAIRASSETSLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* get_AssetToColorBlocks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_ASSETTOCOLORBLOCKS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*>* get_ColorBlocks()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORBLOCKS_OFFSET))(this);
		}

		::System::Void BuildReverseMappings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_BUILDREVERSEMAPPINGS_OFFSET))(this);
		}

		::System::Void set_ColorGroupToAssets(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPTOASSETS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagToColorBlocks(::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_TAGTOCOLORBLOCKS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateColorBlockFilterIndices(::System::UInt32 EE871C88D5BC8500)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATECOLORBLOCKFILTERINDICES_OFFSET))(this, EE871C88D5BC8500);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* get_TextureTypeBlocks()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_TEXTURETYPEBLOCKS_OFFSET))(this);
		}

		::System::Void set_ColorGroupsList(::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>*))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_SET_COLORGROUPSLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>* get_ColorTypeBlocks()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORTYPEBLOCKS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>* get_ColorGroupsList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::ColorGroupData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPSLIST_OFFSET))(this);
		}

		::System::Void UpdateAssetReferences(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_UPDATEASSETREFERENCES_OFFSET))(this, A798D77589A1327C);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>* get_FurnitureAssetsList()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Dyeing::FurnitureAssetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_FURNITUREASSETSLIST_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorGroupData*>* get_ColorGroups()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::Dyeing::ColorGroupData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGSYSTEMEDITORDATA_GET_COLORGROUPS_OFFSET))(this);
		}
	};
}
