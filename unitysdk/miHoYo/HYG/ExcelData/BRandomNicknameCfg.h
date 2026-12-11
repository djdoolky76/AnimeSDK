#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8260D70)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8261670)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8261260)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_NICKNAMEID_OFFSET UNITYSDK_OFFSET(0x8260EC0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_RANDOMNICKNAMEPREFIX_OFFSET UNITYSDK_OFFSET(0x8261930)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_RANDOMNICKNAMESUFFIX_OFFSET UNITYSDK_OFFSET(0x82619F0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_TEXTID_RANDOMNICKNAMEPREFIX_OFFSET UNITYSDK_OFFSET(0x8261740)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_TEXTID_RANDOMNICKNAMESUFFIX_OFFSET UNITYSDK_OFFSET(0x8261AB0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8260C90)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8260BC0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8260E40)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8261B30)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8261B40)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82617C0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8260F60)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8260CA0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82610D0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x8260BD0)
#define MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82613B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRandomNicknameCfg_TypeDefinitionIndex = 28486;

	struct alignas(4) BRandomNicknameCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRandomNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRandomNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomNicknameCfg, ::miHoYo::HYG::ExcelData::BRandomNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_nicknameid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_NICKNAMEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRandomNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRandomNicknameCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRandomNicknameCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRandomNicknameCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E9F25210212EFA9C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRandomNicknameCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E9F25210212EFA9C, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GETHASHCODE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_randomnicknameprefix()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_TEXTID_RANDOMNICKNAMEPREFIX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRandomNicknameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomNicknameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomNicknameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRandomNicknameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_randomnicknameprefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_RANDOMNICKNAMEPREFIX_OFFSET))(this);
		}

		::System::String* get_randomnicknamesuffix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_RANDOMNICKNAMESUFFIX_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRandomNicknameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRandomNicknameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRandomNicknameCfg, ::miHoYo::HYG::ExcelData::BRandomNicknameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_randomnicknamesuffix()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRANDOMNICKNAMECFG_GET_TEXTID_RANDOMNICKNAMESUFFIX_OFFSET))(this);
		}
	};
}
