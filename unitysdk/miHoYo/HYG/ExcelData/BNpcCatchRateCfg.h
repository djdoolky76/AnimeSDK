#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x822F6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x822EC00)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x822F920)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET_CATCHRATE_OFFSET UNITYSDK_OFFSET(0x822ECD0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x822F550)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x822F5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x822F600)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x822ED70)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x822F030)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x822F7B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x822F610)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x822EF60)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x822EDF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x822F3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___INIT_OFFSET UNITYSDK_OFFSET(0x822F040)
#define MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x822F100)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCatchRateCfg_TypeDefinitionIndex = 28391;

	struct alignas(4) BNpcCatchRateCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Single get_catchrate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET_CATCHRATE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcCatchRateCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCatchRateCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCatchRateCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg, ::miHoYo::HYG::ExcelData::BNpcCatchRateCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCatchRateCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCatchRateCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCATCHRATECFG_GET_NPCID_OFFSET))(this);
		}
	};
}
