#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCustomizationOptionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C1B020)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C1BA30)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7C1BC80)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C1AE20)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C1BE60)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C1B0C0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C1B0D0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C1ADA0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C1B510)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C1B520)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C1B8C0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C1AF50)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C1BD90)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C1AC30)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C1BB00)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7C1B3A0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7C1B5C0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C1B0E0)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C1B730)
#define MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C1B2E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarCustomizationOptionCfgTable_TypeDefinitionIndex = 38283;

	struct alignas(4) BCarCustomizationOptionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg>* GetRows(::System::UInt32 B65B88E071347E5E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETROWS_OFFSET))(this, B65B88E071347E5E);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable, ::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B65B88E071347E5E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B65B88E071347E5E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B65B88E071347E5E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B65B88E071347E5E);
		}

		/*
		::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg RowsByKey(::System::UInt32 B65B88E071347E5E)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, B65B88E071347E5E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable, ::miHoYo::HYG::ExcelData::BCarCustomizationOptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCUSTOMIZATIONOPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
