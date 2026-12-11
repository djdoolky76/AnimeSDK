#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C667B0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C66A10)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C65CC0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_CONFIGVAR_OFFSET UNITYSDK_OFFSET(0x7C658F0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_EXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x7C65C20)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C65E10)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7C66C70)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_SUBTYPE_OFFSET UNITYSDK_OFFSET(0x7C66710)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TEXTIDLIST_OFFSET UNITYSDK_OFFSET(0x7C66010)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TIMELIMITTYPE_OFFSET UNITYSDK_OFFSET(0x7C65F70)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TIMELIMIT_OFFSET UNITYSDK_OFFSET(0x7C66670)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x7C65B80)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x7C66050)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C658E0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C66C60)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C65B00)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C66C50)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C65990)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C65810)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C66AE0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C66880)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_TEXTIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C66540)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_TEXTIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C65EB0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C663B0)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C66950)
#define MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C660F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFloatsThemeCfg_TypeDefinitionIndex = 38479;

	struct alignas(4) BFloatsThemeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFloatsThemeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsThemeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsThemeCfg, ::miHoYo::HYG::ExcelData::BFloatsThemeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_configvar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_CONFIGVAR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFloatsThemeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsThemeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsThemeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsThemeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_exclusive()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_EXCLUSIVE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean textidlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_TEXTIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_timelimittype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TIMELIMITTYPE_OFFSET))(this);
		}

		::System::String* get_textidlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TEXTIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFloatsThemeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsThemeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean textidlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_TEXTIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_timelimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_TIMELIMIT_OFFSET))(this);
		}

		::System::UInt32 get_subtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_SUBTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFloatsThemeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloatsThemeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsThemeCfg, ::miHoYo::HYG::ExcelData::BFloatsThemeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFloatsThemeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloatsThemeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFloatsThemeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsThemeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloatsThemeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloatsThemeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET_RANK_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOATSTHEMECFG_GET___INVALID_OFFSET))(this);
		}
	};
}
