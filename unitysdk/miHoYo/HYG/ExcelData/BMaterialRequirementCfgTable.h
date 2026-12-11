#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMaterialRequirementCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6930310)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69305B0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6931440)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6931050)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6930690)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6930BB0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6930680)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69303B0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6930BA0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6931160)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6931370)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69306C0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6930C90)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6930BC0)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6930430)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6931200)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6930A30)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6930830)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6930E00)
#define MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6930F90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMaterialRequirementCfgTable_TypeDefinitionIndex = 32231;

	struct alignas(4) BMaterialRequirementCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BMaterialRequirementCfg RowsByKey(::System::UInt32 A5AC2B749562B9EF)
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSBYKEY_OFFSET))(this, A5AC2B749562B9EF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMaterialRequirementCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A5AC2B749562B9EF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A5AC2B749562B9EF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A5AC2B749562B9EF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A5AC2B749562B9EF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable, ::miHoYo::HYG::ExcelData::BMaterialRequirementCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>* GetRows_1(::System::UInt32 A5AC2B749562B9EF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMaterialRequirementCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMATERIALREQUIREMENTCFGTABLE_GETROWS_1_OFFSET))(this, A5AC2B749562B9EF);
		}
	};
}
