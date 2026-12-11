#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C6C60)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72C6D90)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C7F90)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONBEGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C8070)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72C7360)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONEND_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C71F0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONEND_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72C7BE0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72C7920)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72C7CA0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_COINSTORETIME_OFFSET UNITYSDK_OFFSET(0x72C7880)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x72C7840)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x72C7320)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x72C7780)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x72C7F50)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x72C76E0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0x72C7DF0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x72C7EB0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_STOREGROUPID_OFFSET UNITYSDK_OFFSET(0x72C8330)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0x72C70B0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TEXTID_PAGENAME_OFFSET UNITYSDK_OFFSET(0x72C77C0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TEXTID_TABNAME_OFFSET UNITYSDK_OFFSET(0x72C7170)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72C6C50)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72C8060)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72C7B60)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x72C6E50)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x72C6B20)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x72C8270)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C83D0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72C81A0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72C79F0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72C6A50)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72C6E60)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x72C6FF0)
#define MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72C7420)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoinStoreCfg_TypeDefinitionIndex = 36932;

	struct alignas(4) BCoinStoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoinStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinStoreCfg, ::miHoYo::HYG::ExcelData::BCoinStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCoinStoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinStoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_tabname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TABNAME_OFFSET))(this);
		}

		::System::Boolean gameversionend_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONEND_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_gameversionbegin()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::System::Boolean gameversionbegin_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCoinStoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoinStoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_gameversionend()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tabname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TEXTID_TABNAME_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_pagename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_TEXTID_PAGENAME_OFFSET))(this);
		}

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		::System::UInt32 get_coinstoretime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_COINSTORETIME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoinStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gameversionend_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONEND_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_pagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_PAGENAME_OFFSET))(this);
		}

		::System::UInt32 get_pagetype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_PAGETYPE_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean gameversionbegin_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GAMEVERSIONBEGIN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoinStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoinStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinStoreCfg, ::miHoYo::HYG::ExcelData::BCoinStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_storegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_GET_STOREGROUPID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoinStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoinStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoinStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOINSTORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
