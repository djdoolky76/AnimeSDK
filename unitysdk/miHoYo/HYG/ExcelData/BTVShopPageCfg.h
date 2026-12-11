#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BCF80)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72BC330)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72BD050)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_FRESHWEIGHTFACTOR_OFFSET UNITYSDK_OFFSET(0x72BD550)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_GOODSNUM_OFFSET UNITYSDK_OFFSET(0x72BD4A0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x72BC750)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72BC5F0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ISGUESTAVAILABLE_OFFSET UNITYSDK_OFFSET(0x72BC540)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ISPRIMARY_OFFSET UNITYSDK_OFFSET(0x72BCCA0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0x72BC400)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x72BCD40)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_STOREGROUPID_OFFSET UNITYSDK_OFFSET(0x72BCC00)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_TABSTYPE_OFFSET UNITYSDK_OFFSET(0x72BC900)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_TEXTID_PAGENAME_OFFSET UNITYSDK_OFFSET(0x72BC4C0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72BD310)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72BC5E0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72BBE60)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72BD540)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BC130)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72BC690)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72BCEB0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72BC790)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72BD1A0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72BC260)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_PAGETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BD5F0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_PAGETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72BD320)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_TABSTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BCD80)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_TABSTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72BD3E0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72BBEE0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x72BC070)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72BC940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTVShopPageCfg_TypeDefinitionIndex = 36909;

	struct alignas(4) BTVShopPageCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTVShopPageCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopPageCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTVShopPageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopPageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopPageCfg, ::miHoYo::HYG::ExcelData::BTVShopPageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_pagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_PAGENAME_OFFSET))(this);
		}

		::System::UInt32 get_isguestavailable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ISGUESTAVAILABLE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTVShopPageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopPageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopPageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopPageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tabstype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_TABSTYPE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTVShopPageCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopPageCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_storegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_STOREGROUPID_OFFSET))(this);
		}

		::System::UInt32 get_isprimary()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_ISPRIMARY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_pagename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_TEXTID_PAGENAME_OFFSET))(this);
		}

		::System::String* get_pagetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_PAGETYPE_OFFSET))(this);
		}

		::System::Boolean tabstype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_TABSTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTVShopPageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopPageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopPageCfg, ::miHoYo::HYG::ExcelData::BTVShopPageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTVShopPageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopPageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopPageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopPageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean pagetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_PAGETYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tabstype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_TABSTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_goodsnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_GOODSNUM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_freshweightfactor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_GET_FRESHWEIGHTFACTOR_OFFSET))(this);
		}

		::System::Boolean pagetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPPAGECFG_PAGETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
