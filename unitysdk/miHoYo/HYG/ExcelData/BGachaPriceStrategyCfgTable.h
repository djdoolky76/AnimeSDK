#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaPriceStrategyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1DE70)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D1E7F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6D1E8C0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D1DD50)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D1EA90)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D1DD40)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D1E580)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D1DA80)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D1DE60)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D1E9F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D1E590)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D1D910)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D1DC70)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D1DB00)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D1E660)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6D1E410)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6D1E0A0)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D1E210)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D1DF10)
#define MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D1D850)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaPriceStrategyCfgTable_TypeDefinitionIndex = 34378;

	struct alignas(4) BGachaPriceStrategyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 FE8821945FEF4816)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, FE8821945FEF4816);
		}

		::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 FE8821945FEF4816)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, FE8821945FEF4816);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable, ::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg RowsByKey(::System::UInt32 FE8821945FEF4816, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ROWSBYKEY_OFFSET))(this, FE8821945FEF4816, A49D34EC4D431153);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>* GetRows_1(::System::UInt32 FE8821945FEF4816)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaPriceStrategyCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GETROWS_1_OFFSET))(this, FE8821945FEF4816);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAPRICESTRATEGYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
