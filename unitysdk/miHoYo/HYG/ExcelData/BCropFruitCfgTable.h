#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropFruitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6375B10)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6376320)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6375C30)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6376560)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6376950)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6375EB0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6375BB0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6375EC0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6375D40)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63763F0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6375DE0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6376880)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6376590)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6376700)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6375ED0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63760D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6376260)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropFruitCfgTable_TypeDefinitionIndex = 29184;

	struct alignas(4) BCropFruitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropFruitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropFruitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfgTable, ::miHoYo::HYG::ExcelData::BCropFruitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropFruitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropFruitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropFruitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropFruitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCropFruitCfg RowsByKey(::System::UInt32 E2D5445B65CBFBB9)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_ROWSBYKEY_OFFSET))(this, E2D5445B65CBFBB9);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropFruitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitCfgTable, ::miHoYo::HYG::ExcelData::BCropFruitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
