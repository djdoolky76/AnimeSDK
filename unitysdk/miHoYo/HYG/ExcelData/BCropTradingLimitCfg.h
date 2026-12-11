#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80ED520)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80ECAC0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80EC800)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80EC760)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_SELLNUMBERLIMIT_OFFSET UNITYSDK_OFFSET(0x80ECEC0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_SELLRANDOMNUMBER_OFFSET UNITYSDK_OFFSET(0x80ECF60)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80ED170)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80ECEB0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80EC6E0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80ED250)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80ED180)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80EC950)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80ED000)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80ECDE0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80ECB90)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80ECD20)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80ED260)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropTradingLimitCfg_TypeDefinitionIndex = 40773;

	struct alignas(4) BCropTradingLimitCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropTradingLimitCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingLimitCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg, ::miHoYo::HYG::ExcelData::BCropTradingLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_sellnumberlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_SELLNUMBERLIMIT_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_sellrandomnumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET_SELLRANDOMNUMBER_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingLimitCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingLimitCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingLimitCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingLimitCfg, ::miHoYo::HYG::ExcelData::BCropTradingLimitCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropTradingLimitCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingLimitCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGLIMITCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
