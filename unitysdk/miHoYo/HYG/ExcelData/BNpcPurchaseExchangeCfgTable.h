#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseExchangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C32C00)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C331C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C32E30)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C32F50)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C32F40)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C33290)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C32A00)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C32A80)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C332A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C330F0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C32F80)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C334C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C32A90)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C33340)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C32740)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C32CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C32940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPurchaseExchangeCfgTable_TypeDefinitionIndex = 33810;

	struct alignas(4) BNpcPurchaseExchangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg RowsByKey(::System::UInt32 A38A8C864A0A0DF7)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, A38A8C864A0A0DF7);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable, ::miHoYo::HYG::ExcelData::BNpcPurchaseExchangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEEXCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
