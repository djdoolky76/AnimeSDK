#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReportPlayerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x642B130)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x642AD50)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x642B3F0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x642B2B0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x642B3C0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x642B120)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x642B1D0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x642AA80)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x642B520)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x642B8E0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x642B6A0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x642B1E0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x642B810)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x642AFB0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x642AE20)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x642B980)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x642B530)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x642BAF0)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x642AB00)
#define MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x642AC90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReportPlayerCfgTable_TypeDefinitionIndex = 29614;

	struct alignas(4) BReportPlayerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BReportPlayerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReportPlayerCfg RowsByKey(::System::UInt32 B1A9674916F78E29, ::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportPlayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable, ::miHoYo::HYG::ExcelData::BReportPlayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>* GetRows_1(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GETROWS_1_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReportPlayerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReportPlayerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReportPlayerCfgTable, ::miHoYo::HYG::ExcelData::BReportPlayerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::miHoYo::HYG::ExcelData::BReportPlayerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BReportPlayerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BREPORTPLAYERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
