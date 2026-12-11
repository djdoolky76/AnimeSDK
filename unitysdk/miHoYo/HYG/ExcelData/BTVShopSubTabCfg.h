#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F92100)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F91CA0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6F92BF0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6F91D70)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_INTRODUCTIONID_OFFSET UNITYSDK_OFFSET(0x6F91E10)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_MAINTABID_OFFSET UNITYSDK_OFFSET(0x6F91B80)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGEINDEX_OFFSET UNITYSDK_OFFSET(0x6F921D0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0x6F925F0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x6F925B0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_TEXTID_PAGENAME_OFFSET UNITYSDK_OFFSET(0x6F91C20)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_TVSHOPPAGEIDS_OFFSET UNITYSDK_OFFSET(0x6F92BB0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F925A0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F926B0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F91B00)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F92330)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F92E10)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F91990)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F92D40)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F92A40)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_PAGETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F92470)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_PAGETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F926C0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_TVSHOPPAGEIDS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F92340)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_TVSHOPPAGEIDS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6F92270)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F91F70)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6F91EB0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6F92780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTVShopSubTabCfg_TypeDefinitionIndex = 35097;

	struct alignas(4) BTVShopSubTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopSubTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopSubTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_maintabid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_MAINTABID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_pagename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_TEXTID_PAGENAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_introductionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_INTRODUCTIONID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BTVShopSubTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopSubTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_pageindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGEINDEX_OFFSET))(this);
		}

		::System::Boolean tvshoppageids_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_TVSHOPPAGEIDS_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean tvshoppageids_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_TVSHOPPAGEIDS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean pagetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_PAGETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_pagetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGETYPE_OFFSET))(this);
		}

		::System::String* get_pagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_PAGENAME_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean pagetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_PAGETYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTVShopSubTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopSubTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopSubTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopSubTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tvshoppageids()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GET_TVSHOPPAGEIDS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopSubTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg, ::miHoYo::HYG::ExcelData::BTVShopSubTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopSubTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopSubTabCfg, ::miHoYo::HYG::ExcelData::BTVShopSubTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPSUBTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
