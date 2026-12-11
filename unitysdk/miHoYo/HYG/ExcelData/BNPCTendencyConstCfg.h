#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A63E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82A5B10)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82A58F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_ALPHA_OFFSET UNITYSDK_OFFSET(0x82A5200)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_B0_OFFSET UNITYSDK_OFFSET(0x82A5BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82A53F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_IMAX_OFFSET UNITYSDK_OFFSET(0x82A5E80)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_LAMBDA_OFFSET UNITYSDK_OFFSET(0x82A5F20)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_PDELTA_OFFSET UNITYSDK_OFFSET(0x82A5350)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_PKEEP_OFFSET UNITYSDK_OFFSET(0x82A5C80)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RDOWN_OFFSET UNITYSDK_OFFSET(0x82A62A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RREC_OFFSET UNITYSDK_OFFSET(0x82A6340)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RUP_OFFSET UNITYSDK_OFFSET(0x82A6200)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_SDELTA_OFFSET UNITYSDK_OFFSET(0x82A52A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_SMIN_OFFSET UNITYSDK_OFFSET(0x82A5D20)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82A58E0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82A51F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82A5170)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82A5340)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A5A40)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82A5000)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A6130)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82A5FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82A5750)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82A5DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82A5490)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCTendencyConstCfg_TypeDefinitionIndex = 28623;

	struct alignas(4) BNPCTendencyConstCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Single get_alpha()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_ALPHA_OFFSET))(this);
		}

		::System::Single get_sdelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_SDELTA_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___POS_OFFSET))(this);
		}

		::System::Single get_pdelta()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_PDELTA_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_b0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_B0_OFFSET))(this);
		}

		::System::Single get_pkeep()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_PKEEP_OFFSET))(this);
		}

		::System::Single get_smin()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_SMIN_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Single get_imax()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_IMAX_OFFSET))(this);
		}

		::System::Single get_lambda()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_LAMBDA_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg, ::miHoYo::HYG::ExcelData::BNPCTendencyConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_rup()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RUP_OFFSET))(this);
		}

		::System::Single get_rdown()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RDOWN_OFFSET))(this);
		}

		::System::Single get_rrec()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_GET_RREC_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTENDENCYCONSTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
