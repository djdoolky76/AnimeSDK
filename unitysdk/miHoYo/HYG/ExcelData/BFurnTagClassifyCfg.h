#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyCollection_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::ExcelData { class BFurnTagClassifyCfgEx; }
namespace miHoYo::HYG::ExcelData { class FurFirstClassifyInfo; }

#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ADDCFGTOTAGMAPINTERNAL_OFFSET UNITYSDK_OFFSET(0x81B4040)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_CLEARCACHE_OFFSET UNITYSDK_OFFSET(0x81B4920)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0x81B1A20)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B60E0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B3210)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81B5C90)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTTAGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B3480)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTTAGTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81B3920)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETCFGSBYTAG_OFFSET UNITYSDK_OFFSET(0x81B4650)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETCLASSIFYINFOS_OFFSET UNITYSDK_OFFSET(0x81B36E0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81B5EC0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81B5F90)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETRELEVANTLEAFTAGS_OFFSET UNITYSDK_OFFSET(0x81B4C30)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETUNUSESCENE_OFFSET UNITYSDK_OFFSET(0x81B4370)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_CFGIDTOCFGMAP_OFFSET UNITYSDK_OFFSET(0x81B3430)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_ENTITYPUTTYPE_OFFSET UNITYSDK_OFFSET(0x81B4B20)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_EX_OFFSET UNITYSDK_OFFSET(0x81B33C0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTICON_OFFSET UNITYSDK_OFFSET(0x81B4270)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTNAME_OFFSET UNITYSDK_OFFSET(0x81B42B0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTTAGTYPE_OFFSET UNITYSDK_OFFSET(0x81B3E10)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_LEAFTAGID_OFFSET UNITYSDK_OFFSET(0x81B4BC0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_LEAFTAGTOCFGMAP_OFFSET UNITYSDK_OFFSET(0x81B1A00)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SCETAGTYPE_OFFSET UNITYSDK_OFFSET(0x81B4000)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SECICON_OFFSET UNITYSDK_OFFSET(0x81B38E0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SECNAME_OFFSET UNITYSDK_OFFSET(0x81B4450)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINHOUSE_OFFSET UNITYSDK_OFFSET(0x81B52D0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINMINIPLANET_OFFSET UNITYSDK_OFFSET(0x81B39E0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINWORLDEDITOR_OFFSET UNITYSDK_OFFSET(0x81B52B0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SORT_OFFSET UNITYSDK_OFFSET(0x81B5770)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TAGTOALLCFGMAP_OFFSET UNITYSDK_OFFSET(0x81B5490)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TEXTID_FSTNAME_OFFSET UNITYSDK_OFFSET(0x81B3340)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TEXTID_SECNAME_OFFSET UNITYSDK_OFFSET(0x81B4770)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_THIRDTAGTYPE_OFFSET UNITYSDK_OFFSET(0x81B3FC0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_UNUSESCENELENGTH_OFFSET UNITYSDK_OFFSET(0x81B58D0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81B52F0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81B5C80)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81B45D0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81B5BB0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ISINUNUSEDSCENE_OFFSET UNITYSDK_OFFSET(0x81B3A00)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81B3E50)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81B5900)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81B5D50)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81B49D0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SCETAGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B47F0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SCETAGTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81B3820)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SECICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B6180)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SECICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81B5BC0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SET_LEAFTAGID_OFFSET UNITYSDK_OFFSET(0x81B4AA0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_THIRDTAGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B35B0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_THIRDTAGTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81B5810)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_UNUSESCENE_OFFSET UNITYSDK_OFFSET(0x81B59D0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81B5300)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81B4510)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81B54B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnTagClassifyCfg_TypeDefinitionIndex = 28098;

	struct alignas(4) BFurnTagClassifyCfg
	{
		static ::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>** StaticGet__allCfgs()
		{
			return (::System::Collections::Generic::IReadOnlyCollection_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DA0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>** StaticGet__cfgIdToCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DA8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>** StaticGet__leafTagToCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DB0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*>** StaticGet__tagToAllCfgMap()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DB8, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>** StaticGet__relevantLeafTagsCache()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::HashSet_1<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DC0, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::FurFirstClassifyInfo*>** StaticGet__cachedClassifyInfos()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::FurFirstClassifyInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x20DC8, 2);
		}
		static ::System::Boolean* StaticGet__isInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BFurnTagClassifyCfg_TypeDefinitionIndex)->GetStaticField(0x9754, 1);
		}
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>* get_LeafTagToCfgMap()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_LEAFTAGTOCFGMAP_OFFSET))();
		}
		*/

		::System::Boolean fsticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_fstname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TEXTID_FSTNAME_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgEx* get_ex()
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_EX_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>* get_CfgIdToCfgMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_CFGIDTOCFGMAP_OFFSET))();
		}
		*/

		::System::Boolean fsttagtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTTAGTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean thirdtagtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_THIRDTAGTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::FurFirstClassifyInfo*>* GetClassifyInfos()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::FurFirstClassifyInfo*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETCLASSIFYINFOS_OFFSET))();
		}

		::System::Boolean scetagtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SCETAGTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_secicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SECICON_OFFSET))(this);
		}

		::System::Boolean fsttagtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTTAGTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get_showInMiniPlanet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINMINIPLANET_OFFSET))(this);
		}

		::System::String* get_fsttagtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTTAGTYPE_OFFSET))(this);
		}

		static ::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ENSUREINITIALIZED_OFFSET))();
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>* GetCfgsByTag(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETCFGSBYTAG_OFFSET))(AF861BD530DB4C30);
		}
		*/

		::EEF2130EE90ED77F get_textid_secname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TEXTID_SECNAME_OFFSET))(this);
		}

		::System::Boolean scetagtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SCETAGTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		static ::System::Void ClearCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_CLEARCACHE_OFFSET))();
		}

		::System::String* get_scetagtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SCETAGTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void set_leafTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SET_LEAFTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_thirdtagtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_THIRDTAGTYPE_OFFSET))(this);
		}

		::System::UInt32 get_entityputtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_ENTITYPUTTYPE_OFFSET))(this);
		}

		::System::String* get_fsticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTICON_OFFSET))(this);
		}

		::System::UInt32 get_leafTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_LEAFTAGID_OFFSET))(this);
		}

		static ::System::Collections::Generic::HashSet_1<::System::String*>* GetRelevantLeafTags(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETRELEVANTLEAFTAGS_OFFSET))(AF861BD530DB4C30);
		}

		::System::Boolean get_showInWorldEditor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINWORLDEDITOR_OFFSET))(this);
		}

		::System::Boolean get_showInHouse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SHOWINHOUSE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*>* get_TagToAllCfgMap()
		{
			return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_TAGTOALLCFGMAP_OFFSET))();
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B81E636EB41FEE2E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B81E636EB41FEE2E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean thirdtagtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_THIRDTAGTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_unusesceneLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_UNUSESCENELENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 unusescene(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_UNUSESCENE_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsInUnusedScene(::System::UInt32 E6278FC1851FE25D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ISINUNUSEDSCENE_OFFSET))(this, E6278FC1851FE25D);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getunusescene()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETUNUSESCENE_OFFSET))(this);
		}

		/*
		static ::System::Void AddCfgToTagMapInternal(::System::String* AF861BD530DB4C30, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg A9FF222B598023D1)
		{
			return ((::System::Void(*)(::System::String*, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_ADDCFGTOTAGMAPINTERNAL_OFFSET))(AF861BD530DB4C30, A9FF222B598023D1);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean secicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SECICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_fstname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_FSTNAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_secname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SECNAME_OFFSET))(this);
		}

		::System::Boolean fsticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_FSTICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_sort()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GET_SORT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean secicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFG_SECICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
