#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTypeCfg.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class SimpleBits; }
namespace miHoYo::HYG::ExcelData { class BIdCfgEx; }
namespace miHoYo::HYG::ExcelData { class BIdCfgTagDataBase; }

#define MIHOYO_HYG_EXCELDATA_BIDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F0610)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80F3F10)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80F30C0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_ENTITYCFG_OFFSET UNITYSDK_OFFSET(0x80F1B40)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x80F0730)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYSHOWTAGS_OFFSET UNITYSDK_OFFSET(0x80F0790)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x80F40F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGICON_OFFSET UNITYSDK_OFFSET(0x80F2380)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x80F1030)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGS_OFFSET UNITYSDK_OFFSET(0x80F1E40)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTYPETAGS_OFFSET UNITYSDK_OFFSET(0x80F35F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_HOLDSTYLE_OFFSET UNITYSDK_OFFSET(0x80F1B00)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_IDTYPE_OFFSET UNITYSDK_OFFSET(0x80F10E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80F1600)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_LOOTENTITYCFG_OFFSET UNITYSDK_OFFSET(0x80F2800)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x80F16B0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_NATIVERANGETAG_OFFSET UNITYSDK_OFFSET(0x80F21E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SCRAP_OFFSET UNITYSDK_OFFSET(0x80F3AC0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x80F2E20)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SUBTYPENAME_OFFSET UNITYSDK_OFFSET(0x80F40B0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x80F3820)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGBITS_OFFSET UNITYSDK_OFFSET(0x80F1D90)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGDATACACHE_OFFSET UNITYSDK_OFFSET(0x80F22E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGICON_OFFSET UNITYSDK_OFFSET(0x80F3770)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x80F0AA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_AREA_OFFSET UNITYSDK_OFFSET(0x80F41A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_COLOR_OFFSET UNITYSDK_OFFSET(0x80F3210)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_CREATURE_OFFSET UNITYSDK_OFFSET(0x80F21A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_FOODMATERIALS_OFFSET UNITYSDK_OFFSET(0x80F1D50)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_INGREDIENTS_OFFSET UNITYSDK_OFFSET(0x80F41E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_MATERIAL_OFFSET UNITYSDK_OFFSET(0x80F0DF0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_NPCFURNITURECATEGORY_OFFSET UNITYSDK_OFFSET(0x80F38D0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_PROPERTY_OFFSET UNITYSDK_OFFSET(0x80F2690)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x80F3910)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_SIZE_OFFSET UNITYSDK_OFFSET(0x80F0C30)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_STYLE_OFFSET UNITYSDK_OFFSET(0x80F3950)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_TYPE_OFFSET UNITYSDK_OFFSET(0x80F2290)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x80F02C0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TYPECFG_OFFSET UNITYSDK_OFFSET(0x80F29F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x80F1CA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET_UNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x80F1FC0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80F2D40)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80F22D0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80F06B0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80F3F00)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_HOLDSTYLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F3B70)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_HOLDSTYLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F3520)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80F2430)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80F0B50)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80F25B0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80F0C70)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_SOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F26D0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_SOURCE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F2BA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_SUBTYPENAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F3990)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_SUBTYPENAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F1A30)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_AREA_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F2E60)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_AREA_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F0340)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_COLOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F0970)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_COLOR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F3450)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_CREATURE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F3DD0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_CREATURE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F0E30)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_FOODMATERIALS_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F2F90)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_FOODMATERIALS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F1EF0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_INGREDIENTS_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F28C0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_INGREDIENTS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F3FE0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_MATERIAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F04E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_MATERIAL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F36A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_NPCFURNITURECATEGORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F0840)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_NPCFURNITURECATEGORY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F2C70)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_PROPERTY_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F1770)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_PROPERTY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F2D50)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SHOWTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F2070)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SHOWTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F3250)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SIZE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F3320)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SIZE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F1960)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_STYLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F0F00)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_STYLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F2AD0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_TYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F3CA0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_TYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F0410)
#define MIHOYO_HYG_EXCELDATA_BIDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80F1460)
#define MIHOYO_HYG_EXCELDATA_BIDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80F18A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80F1190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIdCfg_TypeDefinitionIndex = 40777;

	struct alignas(4) BIdCfg
	{
		::miHoYo::HYG::ExcelData::BTypeCfg _typeCfg; // 0x10
		::Google::FlatBuffers::Table __p; // 0x20

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean tag_area_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_AREA_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_type_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_TYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_material_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_MATERIAL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BIdCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_EX_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayShowTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYSHOWTAGS_OFFSET))(this);
		}

		::System::Boolean tag_npcfurniturecategory_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_NPCFURNITURECATEGORY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag_color_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_COLOR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_TagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGMAINNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BIdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag_size()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_SIZE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BIdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag_material()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_MATERIAL_OFFSET))(this);
		}

		::System::Boolean tag_creature_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_CREATURE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_style_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_STYLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_GameplayTagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGMAINNAME_OFFSET))(this);
		}

		::System::UInt32 get_idtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_IDTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BIdCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean tag_property_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_PROPERTY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean tag_size_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SIZE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean subtypename_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_SUBTYPENAME_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_holdstyle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_HOLDSTYLE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_entityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_ENTITYCFG_OFFSET))(this);
		}

		::System::String* get_tag_foodmaterials()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_FOODMATERIALS_OFFSET))(this);
		}

		::miHoYo::SimpleBits* get_TagBits()
		{
			return ((::miHoYo::SimpleBits*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGBITS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGS_OFFSET))(this);
		}

		::System::Boolean tag_foodmaterials_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_FOODMATERIALS_IS_EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_UniqueTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_UNIQUETAGS_OFFSET))(this);
		}

		::System::Boolean tag_showtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SHOWTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_tag_creature()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_CREATURE_OFFSET))(this);
		}

		::System::UInt32 get_NativeRangeTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_NATIVERANGETAG_OFFSET))(this);
		}

		::System::String* get_tag_type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_TYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BIdCfgTagDataBase* get_TagDataCache()
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGDATACACHE_OFFSET))(this);
		}

		::System::String* get_GameplayTagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTAGICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BIdCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BIdCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BIdCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BIdCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BIdCfg, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag_property()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_PROPERTY_OFFSET))(this);
		}

		::System::Boolean source_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_SOURCE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::miHoYo::HYG::ExcelData::BEntityCfg get_lootEntityCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_LOOTENTITYCFG_OFFSET))(this);
		}

		::System::Boolean tag_ingredients_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_INGREDIENTS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::miHoYo::HYG::ExcelData::BTypeCfg get_TypeCfg()
		{
			return ((::miHoYo::HYG::ExcelData::BTypeCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TYPECFG_OFFSET))(this);
		}

		::System::Boolean tag_style_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_STYLE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean source_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_SOURCE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_npcfurniturecategory_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_NPCFURNITURECATEGORY_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean tag_property_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_PROPERTY_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_source()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SOURCE_OFFSET))(this);
		}

		::System::Boolean tag_area_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_AREA_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag_foodmaterials_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_FOODMATERIALS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_tag_color()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_COLOR_OFFSET))(this);
		}

		::System::Boolean tag_showtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SHOWTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tag_size_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_SIZE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean tag_color_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_COLOR_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean holdstyle_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_HOLDSTYLE_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BIdCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTypeTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYTYPETAGS_OFFSET))(this);
		}

		::System::Boolean tag_material_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_MATERIAL_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_TagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAGICON_OFFSET))(this);
		}

		::System::UInt32 get_subtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SUBTYPE_OFFSET))(this);
		}

		::System::String* get_tag_npcfurniturecategory()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_NPCFURNITURECATEGORY_OFFSET))(this);
		}

		::System::String* get_tag_showtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_SHOWTYPE_OFFSET))(this);
		}

		::System::String* get_tag_style()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_STYLE_OFFSET))(this);
		}

		::System::Boolean subtypename_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_SUBTYPENAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_scrap()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SCRAP_OFFSET))(this);
		}

		::System::Boolean holdstyle_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_HOLDSTYLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean tag_type_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_TYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tag_creature_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_CREATURE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean tag_ingredients_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_TAG_INGREDIENTS_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_subtypename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_SUBTYPENAME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayStyleTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_GAMEPLAYSTYLETAGS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_tag_area()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_AREA_OFFSET))(this);
		}

		::System::String* get_tag_ingredients()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFG_GET_TAG_INGREDIENTS_OFFSET))(this);
		}
	};
}
