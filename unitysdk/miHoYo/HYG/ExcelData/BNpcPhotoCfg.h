#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_BUTTONICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x623C4B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_BUTTONICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x623C930)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x623B680)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x623C5E0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x623C0A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_BUTTONICON_OFFSET UNITYSDK_OFFSET(0x623C830)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_BUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x623BDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x623BC30)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_PHOTOACTIONTAG_OFFSET UNITYSDK_OFFSET(0x623BEF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_TEXTID_BUTTONTEXT_OFFSET UNITYSDK_OFFSET(0x623BE70)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x623C6B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x623B7D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x623B750)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x623BDA0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x623C6C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x623C2B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x623BF30)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x623BCD0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_PHOTOACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x623C380)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_PHOTOACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x623C870)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x623BAA0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___INIT_OFFSET UNITYSDK_OFFSET(0x623C1F0)
#define MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x623B7E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPhotoCfg_TypeDefinitionIndex = 26131;

	struct alignas(4) BNpcPhotoCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcPhotoCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPhotoCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPhotoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPhotoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPhotoCfg, ::miHoYo::HYG::ExcelData::BNpcPhotoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_buttontext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_BUTTONTEXT_OFFSET))(this);
		}

		::System::String* get_photoactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_PHOTOACTIONTAG_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_buttontext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_TEXTID_BUTTONTEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPhotoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPhotoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPhotoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPhotoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPhotoCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPhotoCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPhotoCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPhotoCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPhotoCfg, ::miHoYo::HYG::ExcelData::BNpcPhotoCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean photoactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_PHOTOACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean buttonicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_BUTTONICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPhotoCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPhotoCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPhotoCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPhotoCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_buttonicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_GET_BUTTONICON_OFFSET))(this);
		}

		::System::Boolean photoactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_PHOTOACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean buttonicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPHOTOCFG_BUTTONICON_IS_EMPTY_OFFSET))(this);
		}
	};
}
