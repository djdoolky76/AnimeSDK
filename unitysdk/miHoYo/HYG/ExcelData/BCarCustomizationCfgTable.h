#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCustomizationCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7469A60)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74690E0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x74693F0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7468B20)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7469A30)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74691B0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7469260)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7468AA0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7469A20)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74691C0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74698B0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7468EA0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74697E0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7469670)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7469270)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7468F70)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7469500)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74688A0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7468C50)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7468DE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarCustomizationCfgTable_TypeDefinitionIndex = 37525;

	struct alignas(4) BCarCustomizationCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCarCustomizationCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>* GetRows(::System::UInt32 F638219ADCB82E00)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETROWS_OFFSET))(this, F638219ADCB82E00);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable, ::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F638219ADCB82E00)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F638219ADCB82E00);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCustomizationCfg RowsByKey(::System::UInt32 F638219ADCB82E00)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F638219ADCB82E00);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F638219ADCB82E00)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F638219ADCB82E00);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable, ::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
