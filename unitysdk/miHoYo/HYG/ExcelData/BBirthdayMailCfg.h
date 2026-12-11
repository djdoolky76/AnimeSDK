#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F4210)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73F3630)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73F40C0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_EXPIRATIONTIME_OFFSET UNITYSDK_OFFSET(0x73F3F80)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x73F3C20)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_MAILCONTENT_OFFSET UNITYSDK_OFFSET(0x73F4420)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_MAILTITLE_OFFSET UNITYSDK_OFFSET(0x73F45F0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_REWARDPOOL_OFFSET UNITYSDK_OFFSET(0x73F4020)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_SENDER_OFFSET UNITYSDK_OFFSET(0x73F42E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_MAILCONTENT_OFFSET UNITYSDK_OFFSET(0x73F44E0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_MAILTITLE_OFFSET UNITYSDK_OFFSET(0x73F4570)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_SENDER_OFFSET UNITYSDK_OFFSET(0x73F43A0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73F4560)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73F46B0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73F3E30)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73F4830)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73F3EB0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73F3CC0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73F46C0)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73F3700)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73F3A90)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73F3570)
#define MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73F37D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBirthdayMailCfg_TypeDefinitionIndex = 37305;

	struct alignas(4) BBirthdayMailCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBirthdayMailCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayMailCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayMailCfg, ::miHoYo::HYG::ExcelData::BBirthdayMailCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BBirthdayMailCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayMailCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BBirthdayMailCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBirthdayMailCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBirthdayMailCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayMailCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayMailCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayMailCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBirthdayMailCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBirthdayMailCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayMailCfg, ::miHoYo::HYG::ExcelData::BBirthdayMailCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_expirationtime()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_EXPIRATIONTIME_OFFSET))(this);
		}

		::System::UInt32 get_rewardpool()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_REWARDPOOL_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_sender()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_SENDER_OFFSET))(this);
		}

		::System::String* get_mailcontent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_MAILCONTENT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___BB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_mailcontent()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_MAILCONTENT_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_mailtitle()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_MAILTITLE_OFFSET))(this);
		}

		::System::String* get_mailtitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_MAILTITLE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_sender()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_TEXTID_SENDER_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBirthdayMailCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayMailCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBirthdayMailCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBirthdayMailCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBIRTHDAYMAILCFG_GET___POS_OFFSET))(this);
		}
	};
}
