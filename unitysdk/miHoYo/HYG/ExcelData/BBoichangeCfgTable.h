#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBoichangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x620B850)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x620ADC0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x620B2D0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x620B1A0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x620B8F0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x620BC00)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x620B920)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x620ABD0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x620B190)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x620B3E0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x620B480)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x620B020)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x620B930)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x620B6E0)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x620B550)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x620AC50)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x620BC10)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x620BA00)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x620AE90)
#define MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x620AB10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBoichangeCfgTable_TypeDefinitionIndex = 26058;

	struct alignas(4) BBoichangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BA9DBAFE436422B6);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBoichangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBoichangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>* GetRows(::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETROWS_OFFSET))(this, BA9DBAFE436422B6);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBoichangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBoichangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoichangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfgTable, ::miHoYo::HYG::ExcelData::BBoichangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBoichangeCfg RowsByKey(::System::UInt32 BA9DBAFE436422B6, ::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, BA9DBAFE436422B6, F001312809ED3B48);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBoichangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBoichangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBoichangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBoichangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBoichangeCfgTable, ::miHoYo::HYG::ExcelData::BBoichangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBoichangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBoichangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBOICHANGECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BA9DBAFE436422B6);
		}
	};
}
