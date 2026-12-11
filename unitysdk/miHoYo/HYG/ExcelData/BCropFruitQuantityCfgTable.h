#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropFruitQuantityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66EFA50)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66F0370)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x66F0050)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66EFAF0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x66EFB20)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66EF7E0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66EF760)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66EF8C0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66F02D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66F0160)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66EFF80)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66EF7F0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66EF5F0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66EF8D0)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66EFB30)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66EFD30)
#define MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66EFEC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropFruitQuantityCfgTable_TypeDefinitionIndex = 31152;

	struct alignas(4) BCropFruitQuantityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable, ::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropFruitQuantityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPFRUITQUANTITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
