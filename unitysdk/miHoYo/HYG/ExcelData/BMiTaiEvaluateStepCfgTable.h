#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMiTaiEvaluateStepCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x704EBB0)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x704F060)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x704F7B0)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x704E910)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x704F140)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x704E710)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x704F480)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x704E890)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x704F130)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x704EC50)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x704F240)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x704E720)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x704F170)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x704ECF0)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x704F490)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x704F310)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x704EA40)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x704EE60)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x704F620)
#define MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x704E650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMiTaiEvaluateStepCfgTable_TypeDefinitionIndex = 35520;

	struct alignas(4) BMiTaiEvaluateStepCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg>* GetRows(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETROWS_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable, ::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable, ::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg RowsByKey(::System::UInt32 B1A9674916F78E29, ::System::UInt32 A1201F449943CDAB)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29, A1201F449943CDAB);
		}

		/*
		::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMiTaiEvaluateStepCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMITAIEVALUATESTEPCFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
