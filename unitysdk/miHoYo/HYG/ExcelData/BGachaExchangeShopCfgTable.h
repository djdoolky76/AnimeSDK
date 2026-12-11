#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaExchangeShopCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65DC610)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65DB800)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x65DC2E0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65DC130)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65DB8D0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65DC120)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65DBF80)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65DBCC0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65DB7F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65DC240)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65DC820)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65DBB50)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65DBEB0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65DBD40)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65DBF90)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x65DC8F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x65DC6B0)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65DC410)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65DB900)
#define MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65DBA90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaExchangeShopCfgTable_TypeDefinitionIndex = 30540;

	struct alignas(4) BGachaExchangeShopCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable, ::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg RowsByKey(::System::UInt32 A90E0E5CF80B1E26, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSBYKEY_OFFSET))(this, A90E0E5CF80B1E26, A49D34EC4D431153);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg>* GetRows_1(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_GETROWS_1_OFFSET))(this, A90E0E5CF80B1E26);
		}

		::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaExchangeShopCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable, ::miHoYo::HYG::ExcelData::BGachaExchangeShopCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAEXCHANGESHOPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}
	};
}
