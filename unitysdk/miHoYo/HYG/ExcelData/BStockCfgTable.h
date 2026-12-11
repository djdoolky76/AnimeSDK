#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStockCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65A1470)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65A16B0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65A1060)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65A1170)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65A16A0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65A1980)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65A0CF0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65A1990)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65A11A0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A19A0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65A1240)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65A1A70)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65A0D70)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65A0EE0)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65A1780)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65A1510)
#define MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65A13B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStockCfgTable_TypeDefinitionIndex = 30411;

	struct alignas(4) BStockCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStockCfg RowsByKey(::System::UInt32 B4A5351ECC6E463A)
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ROWSBYKEY_OFFSET))(this, B4A5351ECC6E463A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStockCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStockCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BStockCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStockCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStockCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfgTable, ::miHoYo::HYG::ExcelData::BStockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStockCfgTable, ::miHoYo::HYG::ExcelData::BStockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOCKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
