#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusicRankCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C40250)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C40660)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7C40DD0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C40550)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C411D0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C412B0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C40540)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C401D0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C412A0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C41200)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C41100)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C40060)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C40800)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C40730)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C40C50)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7C40970)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7C40AE0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C40F00)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C402F0)
#define MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C40480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMusicRankCfgTable_TypeDefinitionIndex = 38366;

	struct alignas(4) BMusicRankCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMusicRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BMusicRankCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMusicRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusicRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfgTable, ::miHoYo::HYG::ExcelData::BMusicRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMusicRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusicRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BMusicRankCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusicRankCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BMusicRankCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMusicRankCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMusicRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusicRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusicRankCfgTable, ::miHoYo::HYG::ExcelData::BMusicRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSICRANKCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
