#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class SimpleBits; }

#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYSHOWTAGS_OFFSET UNITYSDK_OFFSET(0x65CC600)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x65CC540)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGICON_OFFSET UNITYSDK_OFFSET(0x65CC420)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x65CC650)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGS_OFFSET UNITYSDK_OFFSET(0x65CC5B0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTYPETAGS_OFFSET UNITYSDK_OFFSET(0x65CC610)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_NATIVERANGETAG_OFFSET UNITYSDK_OFFSET(0x65CC430)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGBITS_OFFSET UNITYSDK_OFFSET(0x65CC640)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGICON_OFFSET UNITYSDK_OFFSET(0x65CC440)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x65CC5E0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_UNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x65CC5F0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_INIT_OFFSET UNITYSDK_OFFSET(0x65CC450)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYSHOWTAGS_OFFSET UNITYSDK_OFFSET(0x65CC660)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYSTYLETAGS_OFFSET UNITYSDK_OFFSET(0x65CC560)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGICON_OFFSET UNITYSDK_OFFSET(0x65CC620)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x65CC5D0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGS_OFFSET UNITYSDK_OFFSET(0x65CC580)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTYPETAGS_OFFSET UNITYSDK_OFFSET(0x65CC5C0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_NATIVERANGETAG_OFFSET UNITYSDK_OFFSET(0x65CC550)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGBITS_OFFSET UNITYSDK_OFFSET(0x65CC590)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGICON_OFFSET UNITYSDK_OFFSET(0x65CC5A0)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGMAINNAME_OFFSET UNITYSDK_OFFSET(0x65CC530)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_UNIQUETAGS_OFFSET UNITYSDK_OFFSET(0x65CC630)
#define MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x65CC570)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BIdCfgTagDataBase_TypeDefinitionIndex = 30492;

	class BIdCfgTagDataBase : public ::System::Object
	{
	public:
		static ::System::Func_2<::miHoYo::HYG::ExcelData::BIdCfg, ::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*>** StaticGet_func()
		{
			return (::System::Func_2<::miHoYo::HYG::ExcelData::BIdCfg, ::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*>**)Il2CppClass::FromTypeDefinitionIndex(BIdCfgTagDataBase_TypeDefinitionIndex)->GetStaticField(0x6CE0, 2);
		}
		::System::String* _TagMainName_k__BackingField; // 0x10
		::System::String* _GameplayTagMainName_k__BackingField; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* _GameplayTags_k__BackingField; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* _UniqueTags_k__BackingField; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* _GameplayTypeTags_k__BackingField; // 0x30
		::miHoYo::SimpleBits* _TagBits_k__BackingField; // 0x38
		::miHoYo::HYG::ExcelData::BIdCfg cfg; // 0x40
		::System::String* _TagIcon_k__BackingField; // 0x60
		::System::String* _GameplayTagIcon_k__BackingField; // 0x68
		::System::Collections::Generic::List_1<::System::UInt32>* _GameplayShowTags_k__BackingField; // 0x70
		::System::Collections::Generic::List_1<::System::UInt32>* _GameplayStyleTags_k__BackingField; // 0x78
		::System::UInt32 _NativeRangeTag_k__BackingField; // 0x80

		::System::Void _ctor(::miHoYo::HYG::ExcelData::BIdCfg A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE__CTOR_OFFSET))(this, A9FF222B598023D1);
		}

		::System::String* get_GameplayTagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGICON_OFFSET))(this);
		}

		::System::UInt32 get_NativeRangeTag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_NATIVERANGETAG_OFFSET))(this);
		}

		::System::String* get_TagIcon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGICON_OFFSET))(this);
		}

		static ::miHoYo::HYG::ExcelData::BIdCfgTagDataBase* Init(::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7)
		{
			return ((::miHoYo::HYG::ExcelData::BIdCfgTagDataBase*(*)(::miHoYo::HYG::ExcelData::BIdCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_INIT_OFFSET))(AA53656A73EE4BD7);
		}

		::System::Void set_TagMainName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayStyleTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYSTYLETAGS_OFFSET))(this);
		}

		::System::Void set_NativeRangeTag(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_NATIVERANGETAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameplayStyleTags(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYSTYLETAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameplayTags(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagBits(::miHoYo::SimpleBits* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::SimpleBits*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGBITS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_TAGICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGS_OFFSET))(this);
		}

		::System::Void set_GameplayTypeTags(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTYPETAGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameplayTagMainName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGMAINNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_TagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGMAINNAME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_UniqueTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_UNIQUETAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayShowTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYSHOWTAGS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt32>* get_GameplayTypeTags()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTYPETAGS_OFFSET))(this);
		}

		::System::Void set_GameplayTagIcon(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYTAGICON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UniqueTags(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_UNIQUETAGS_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::SimpleBits* get_TagBits()
		{
			return ((::miHoYo::SimpleBits*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_TAGBITS_OFFSET))(this);
		}

		::System::String* get_GameplayTagMainName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_GET_GAMEPLAYTAGMAINNAME_OFFSET))(this);
		}

		::System::Void set_GameplayShowTags(::System::Collections::Generic::List_1<::System::UInt32>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIDCFGTAGDATABASE_SET_GAMEPLAYSHOWTAGS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
