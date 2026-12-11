#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMDBCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F1410)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71F1340)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x71F1D60)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71F1530)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71F1D50)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71F1760)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71F14B0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71F19C0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71F1B40)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71F20C0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71F1BE0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71F1FF0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71F19D0)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x71F1E70)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71F1560)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71F1770)
#define MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x71F1900)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMDBCfgTable_TypeDefinitionIndex = 36502;

	struct alignas(4) BMDBCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMDBCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMDBCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMDBCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMDBCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMDBCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMDBCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMDBCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMDBCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMDBCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMDBCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMDBCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfgTable, ::miHoYo::HYG::ExcelData::BMDBCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMDBCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMDBCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMDBCfgTable, ::miHoYo::HYG::ExcelData::BMDBCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMDBCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
