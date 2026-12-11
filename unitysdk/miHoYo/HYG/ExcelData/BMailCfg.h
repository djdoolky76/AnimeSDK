#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMAILCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E18B30)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E19BC0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E19250)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_ARGNUM_OFFSET UNITYSDK_OFFSET(0x6E19B10)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6E19E00)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0x6E19000)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6E193A0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_IMPORTANCE_OFFSET UNITYSDK_OFFSET(0x6E19F40)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_MAILVALIDDAYS_OFFSET UNITYSDK_OFFSET(0x6E190A0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_SENDER_OFFSET UNITYSDK_OFFSET(0x6E197D0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6E19890)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_CONTENT_OFFSET UNITYSDK_OFFSET(0x6E19150)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_SENDER_OFFSET UNITYSDK_OFFSET(0x6E191D0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_TITLE_OFFSET UNITYSDK_OFFSET(0x6E19EC0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x6E1A0B0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E1A0A0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E19140)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E18C00)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E19BB0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E199A0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E198D0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E19C90)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E19700)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E18ED0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E19FE0)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E18C80)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E18E10)
#define MIHOYO_HYG_EXCELDATA_BMAILCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E19440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMailCfg_TypeDefinitionIndex = 34700;

	struct alignas(4) BMailCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMailCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMailCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get_disabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_DISABLED_OFFSET))(this);
		}

		::System::UInt32 get_mailvaliddays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_MAILVALIDDAYS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_content()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_CONTENT_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_sender()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_SENDER_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMailCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMailCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMailCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMailCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMailCfg, ::miHoYo::HYG::ExcelData::BMailCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_sender()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_SENDER_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMailCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMailCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMailCfg, ::miHoYo::HYG::ExcelData::BMailCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMailCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMailCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMailCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMailCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_argnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_ARGNUM_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMailCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMailCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMailCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMailCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_CONTENT_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_title()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TEXTID_TITLE_OFFSET))(this);
		}

		::System::UInt32 get_importance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_IMPORTANCE_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAILCFG_GET_TITLE_OFFSET))(this);
		}
	};
}
