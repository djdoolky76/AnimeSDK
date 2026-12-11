#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStartupRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A2210)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82A2750)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82A2630)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82A2BE0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82A3050)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82A24A0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82A22B0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82A2740)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82A2400)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A2820)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82A2330)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A2F80)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82A2E10)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82A24B0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82A2C10)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82A2990)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82A2B20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStartupRewardCfgTable_TypeDefinitionIndex = 28621;

	struct alignas(4) BStartupRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable, ::miHoYo::HYG::ExcelData::BStartupRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStartupRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStartupRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStartupRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfgTable, ::miHoYo::HYG::ExcelData::BStartupRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
