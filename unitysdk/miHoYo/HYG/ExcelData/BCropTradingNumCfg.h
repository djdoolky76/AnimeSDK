#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_CROPTRADINGTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A2AD50)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_CROPTRADINGTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A2AC90)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A2B590)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A2AAB0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6A2B660)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_CROPTRADINGTYPE_OFFSET UNITYSDK_OFFSET(0x6A2AC50)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A2A970)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_VALUE2_OFFSET UNITYSDK_OFFSET(0x6A2A4E0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x6A2B4F0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A2B350)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A2AA10)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A2AA20)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A2AAA0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A2B0B0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A2AB80)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A2B360)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A2AF40)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_VALUE2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A2B220)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_VALUE2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6A2B430)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A2A7E0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6A2AE80)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6A2A520)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropTradingNumCfg_TypeDefinitionIndex = 32903;

	struct alignas(4) BCropTradingNumCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_value2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_VALUE2_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropTradingNumCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingNumCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropTradingNumCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingNumCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingNumCfg, ::miHoYo::HYG::ExcelData::BCropTradingNumCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_croptradingtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_CROPTRADINGTYPE_OFFSET))(this);
		}

		::System::Boolean croptradingtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_CROPTRADINGTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean croptradingtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_CROPTRADINGTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropTradingNumCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingNumCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingNumCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingNumCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropTradingNumCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingNumCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingNumCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingNumCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean value2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_VALUE2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropTradingNumCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingNumCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropTradingNumCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingNumCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingNumCfg, ::miHoYo::HYG::ExcelData::BCropTradingNumCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean value2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_VALUE2_IS_EMPTY_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGNUMCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
