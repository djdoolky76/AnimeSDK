#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BA45F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BA4520)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6BA3A90)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_GRADE_OFFSET UNITYSDK_OFFSET(0x6BA3BE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6BA39F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_LOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6BA4300)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_UPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6BA3C80)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BA3900)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BA43A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BA3880)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BA3910)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BA43B0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BA3F70)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BA3920)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BA3710)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BA3DE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6BA3D20)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6BA4040)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalPriceGradeCfg_TypeDefinitionIndex = 33488;

	struct alignas(4) BAppraisalPriceGradeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg, ::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_grade()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_GRADE_OFFSET))(this);
		}

		::System::Int32 get_upperbound()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_UPPERBOUND_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg, ::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_lowerbound()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET_LOWERBOUND_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPriceGradeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPRICEGRADECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
