#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63CCD00)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63CD7C0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63CCB10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x63CD420)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63CCC60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_POINT_OFFSET UNITYSDK_OFFSET(0x63CD720)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63CD4C0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63CD4D0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63CCDD0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63CCE50)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63CD650)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63CD4E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63CCE60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63CCA40)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63CD290)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x63CD890)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63CCFD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalPlayerCountCfg_TypeDefinitionIndex = 29406;

	struct alignas(4) BAppraisalPlayerCountCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_COUNT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_point()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_POINT_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
