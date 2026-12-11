#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantingRecordCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81A0E60)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81A0910)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x81A09E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x819FFA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x81A08E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81A0F00)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81A0220)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81A01A0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81A0F10)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81A0840)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81A0AF0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81A00D0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81A0520)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81A0230)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x81A03A0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x819FCC0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x819FE30)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81A0C60)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81A05F0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81A0780)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantingRecordCfgTable_TypeDefinitionIndex = 28051;

	struct alignas(4) BPlantingRecordCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable, ::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlantingRecordCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable, ::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingRecordCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlantingRecordCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingRecordCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGRECORDCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
