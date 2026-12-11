#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65AD940)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65AE0E0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65ADA90)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET_COINID_OFFSET UNITYSDK_OFFSET(0x65ADBE0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET_EXCHANGECOINID_OFFSET UNITYSDK_OFFSET(0x65AE2A0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65AE290)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65AE280)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65ADA10)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65ADC80)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65AE340)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65AD7B0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65AE4B0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65AE1B0)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65ADF50)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___INIT_OFFSET UNITYSDK_OFFSET(0x65AD880)
#define MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65ADC90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaCoinExchangeCfg_TypeDefinitionIndex = 30420;

	struct alignas(4) BGachaCoinExchangeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E12176D443E51E87, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E12176D443E51E87, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_coinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET_COINID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg, ::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_exchangecoinid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_GET_EXCHANGECOINID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaCoinExchangeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHACOINEXCHANGECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
