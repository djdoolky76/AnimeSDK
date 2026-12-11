#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStockSpaceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BC610)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68BCD10)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68BC900)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68BC6B0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68BCB90)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68BC8E0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68BC4F0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x68BC8F0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x68BC570)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68BCDE0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68BC380)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68BCEB0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68BCBA0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x68BCA10)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68BC6E0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68BC130)
#define MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68BC2C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStockSpaceCfgTable_TypeDefinitionIndex = 31979;

	struct alignas(4) BStockSpaceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BStockSpaceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStockSpaceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockSpaceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStockSpaceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockSpaceCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStockSpaceCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockSpaceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockSpaceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable, ::miHoYo::HYG::ExcelData::BStockSpaceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockSpaceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockSpaceCfgTable, ::miHoYo::HYG::ExcelData::BStockSpaceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKSPACECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
