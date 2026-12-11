#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BstarPriceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x69A0160)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69A08A0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x69A0280)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x699FED0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x69A0970)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x69A0890)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69A0150)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69A0200)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x699FC70)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x69A0480)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A0CA0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69A0520)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69A09A0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69A03B0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x69A0B10)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x69A0D70)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x699FFE0)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x69A0690)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x699FC80)
#define MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x699FE10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BstarPriceCfgTable_TypeDefinitionIndex = 32520;

	struct alignas(4) BstarPriceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BstarPriceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 E6243121831E0E9A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E6243121831E0E9A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>* GetRows_1(::System::UInt32 E6243121831E0E9A)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BstarPriceCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETROWS_1_OFFSET))(this, E6243121831E0E9A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BstarPriceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarPriceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfgTable, ::miHoYo::HYG::ExcelData::BstarPriceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BstarPriceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BstarPriceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BstarPriceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BstarPriceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BstarPriceCfg RowsByKey(::System::UInt32 E6243121831E0E9A, ::System::UInt32 A38A8C864A0A0DF7)
		{
			return ((::miHoYo::HYG::ExcelData::BstarPriceCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSBYKEY_OFFSET))(this, E6243121831E0E9A, A38A8C864A0A0DF7);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BstarPriceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BstarPriceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BstarPriceCfgTable, ::miHoYo::HYG::ExcelData::BstarPriceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 E6243121831E0E9A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARPRICECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E6243121831E0E9A);
		}
	};
}
