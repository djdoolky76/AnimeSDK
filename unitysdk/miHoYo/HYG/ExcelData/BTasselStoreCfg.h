#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EFFECTREGIONLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7118300)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7119580)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71181B0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONBEGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x7118000)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7118D20)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONEND_EQUALS_OFFSET UNITYSDK_OFFSET(0x7118430)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONEND_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7119350)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71186A0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7119090)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_EFFECTREGIONLIST_OFFSET UNITYSDK_OFFSET(0x7119640)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x7118170)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x7118130)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x7119050)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7118770)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_PAGENAME_OFFSET UNITYSDK_OFFSET(0x7118E90)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_STOREGROUPID_OFFSET UNITYSDK_OFFSET(0x7118DF0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7118DE0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7119750)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7118280)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7118690)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7117E00)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7118F90)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7119410)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7117F30)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7119680)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71191E0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_PAGENAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7118560)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_PAGENAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7118C60)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7118AD0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7118ED0)
#define MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7118810)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTasselStoreCfg_TypeDefinitionIndex = 35956;

	struct alignas(4) BTasselStoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTasselStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTasselStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTasselStoreCfg, ::miHoYo::HYG::ExcelData::BTasselStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gameversionbegin_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONBEGIN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_gameversionend()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		::System::String* get_gameversionbegin()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean effectregionlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EFFECTREGIONLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean gameversionend_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONEND_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean pagename_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_PAGENAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTasselStoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTasselStoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean pagename_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_PAGENAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean gameversionbegin_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_storegroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_STOREGROUPID_OFFSET))(this);
		}

		::System::String* get_pagename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_PAGENAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_ICON_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTasselStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTasselStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTasselStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTasselStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gameversionend_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GAMEVERSIONEND_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTasselStoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTasselStoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTasselStoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTasselStoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTasselStoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTasselStoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effectregionlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_EFFECTREGIONLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_effectregionlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET_EFFECTREGIONLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTasselStoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTasselStoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTasselStoreCfg, ::miHoYo::HYG::ExcelData::BTasselStoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTASSELSTORECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
