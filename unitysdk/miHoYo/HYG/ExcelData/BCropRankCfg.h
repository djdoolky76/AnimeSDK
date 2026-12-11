#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x683FA30)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x683F960)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x683F440)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x683F590)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_ISRANK3ENABLE_OFFSET UNITYSDK_OFFSET(0x683F2C0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK0WEIGHT_OFFSET UNITYSDK_OFFSET(0x68400C0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK1WEIGHT_OFFSET UNITYSDK_OFFSET(0x683FC70)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK2WEIGHT_OFFSET UNITYSDK_OFFSET(0x683F8C0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK3WEIGHT_OFFSET UNITYSDK_OFFSET(0x683F630)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANKPOINTBAR_OFFSET UNITYSDK_OFFSET(0x683FE90)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_SEEDID_OFFSET UNITYSDK_OFFSET(0x683FB00)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x683FE80)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6840160)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x683F840)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x683F360)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x683FD10)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x683F370)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x683FBA0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x683F6D0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x683FF30)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___INIT_OFFSET UNITYSDK_OFFSET(0x683F200)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6840170)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropRankCfg_TypeDefinitionIndex = 31689;

	struct alignas(4) BCropRankCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_isrank3enable()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_ISRANK3ENABLE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfg, ::miHoYo::HYG::ExcelData::BCropRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_rank3weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK3WEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rank2weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK2WEIGHT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_seedid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_SEEDID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropRankCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropRankCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfg, ::miHoYo::HYG::ExcelData::BCropRankCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rank1weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK1WEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropRankCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_rankpointbar()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANKPOINTBAR_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropRankCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_rank0weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET_RANK0WEIGHT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropRankCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
