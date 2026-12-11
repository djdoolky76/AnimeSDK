#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_ACCUMULATECONDITIONTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E7100)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_ACCUMULATECONDITIONTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69E6D90)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E6240)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69E6830)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69E6310)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ACCUMULATECONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0x69E6750)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ACCUMULATETHRESHOLD_OFFSET UNITYSDK_OFFSET(0x69E72F0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69E6460)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ISPOOLFILTERBYTARGETTAG_OFFSET UNITYSDK_OFFSET(0x69E6790)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ISPOOLFILTEROUTOBTAINED_OFFSET UNITYSDK_OFFSET(0x69E6F30)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_LOTTERYID_OFFSET UNITYSDK_OFFSET(0x69E6E50)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_TAGETTAG_OFFSET UNITYSDK_OFFSET(0x69E6EF0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69E6900)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69E6D70)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69E6050)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69E6D80)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69E69E0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69E5EE0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69E6910)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69E60D0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_TAGETTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69E6FD0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_TAGETTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69E7230)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69E6500)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x69E6690)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69E6AB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLotteryRuleCfg_TypeDefinitionIndex = 32721;

	struct alignas(4) BLotteryRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLotteryRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLotteryRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLotteryRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_accumulateconditiontype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ACCUMULATECONDITIONTYPE_OFFSET))(this);
		}

		::System::UInt32 get_ispoolfilterbytargettag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ISPOOLFILTERBYTARGETTAG_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLotteryRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryRuleCfg, ::miHoYo::HYG::ExcelData::BLotteryRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLotteryRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryRuleCfg, ::miHoYo::HYG::ExcelData::BLotteryRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BLotteryRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryRuleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean accumulateconditiontype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_ACCUMULATECONDITIONTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_lotteryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_LOTTERYID_OFFSET))(this);
		}

		::System::String* get_tagettag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_TAGETTAG_OFFSET))(this);
		}

		::System::UInt32 get_ispoolfilteroutobtained()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ISPOOLFILTEROUTOBTAINED_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean tagettag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_TAGETTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean accumulateconditiontype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_ACCUMULATECONDITIONTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean tagettag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_TAGETTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_accumulatethreshold()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ACCUMULATETHRESHOLD_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYRULECFG_GET_ID_OFFSET))(this);
		}
	};
}
