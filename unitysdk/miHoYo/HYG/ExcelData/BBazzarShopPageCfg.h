#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x74ED6C0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74ED120)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74ED8D0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_GOODSNUM_OFFSET UNITYSDK_OFFSET(0x74EDE70)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x74ED1F0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x74ED300)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0x74EDF10)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x74EE2C0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_STOREGROUPID_OFFSET UNITYSDK_OFFSET(0x74ED3A0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0x74ED790)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TABSTYPE_OFFSET UNITYSDK_OFFSET(0x74EDFE0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TEXTID_PAGENAME_OFFSET UNITYSDK_OFFSET(0x74ED640)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TEXTID_TABNAME_OFFSET UNITYSDK_OFFSET(0x74ED850)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74EE2B0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74ED110)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74ED090)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x74EDFD0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x74ED510)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x74EE360)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74EE140)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74ED230)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74ED440)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74ECF20)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74EDCE0)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x74EE080)
#define MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x74EDA20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBazzarShopPageCfg_TypeDefinitionIndex = 37841;

	struct alignas(4) BBazzarShopPageCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarShopPageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarShopPageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBazzarShopPageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg, ::miHoYo::HYG::ExcelData::BBazzarShopPageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_storegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_STOREGROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBazzarShopPageCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg, ::miHoYo::HYG::ExcelData::BBazzarShopPageCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_pagename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TEXTID_PAGENAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_tabname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TABNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBazzarShopPageCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarShopPageCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_goodsnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_GOODSNUM_OFFSET))(this);
		}

		::System::String* get_pagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_PAGENAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_tabstype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TABSTYPE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarShopPageCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBazzarShopPageCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBazzarShopPageCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_tabname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_TEXTID_TABNAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBazzarShopPageCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBazzarShopPageCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_pagetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET_PAGETYPE_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAZZARSHOPPAGECFG_GET___INVALID_OFFSET))(this);
		}
	};
}
