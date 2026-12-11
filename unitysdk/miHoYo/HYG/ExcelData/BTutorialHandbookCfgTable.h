#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTutorialHandbookCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67D76F0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67D6B60)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x67D7EA0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67D6C30)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67D76C0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67D8060)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67D6550)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67D6560)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67D7FB0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67D7FC0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67D7D30)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67D71A0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67D8070)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67D69F0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67D6D60)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x67D7920)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x67D65E0)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67D7330)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67D7790)
#define MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67D7270)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTutorialHandbookCfgTable_TypeDefinitionIndex = 26573;

	struct alignas(4) BTutorialHandbookCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 A55BAABB510F6F7E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A55BAABB510F6F7E);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfg>* GetRows(::System::UInt32 A55BAABB510F6F7E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETROWS_OFFSET))(this, A55BAABB510F6F7E);
		}

		::miHoYo::HYG::ExcelData::BTutorialHandbookCfg RowsByKey(::System::UInt32 A55BAABB510F6F7E)
		{
			return ((::miHoYo::HYG::ExcelData::BTutorialHandbookCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSBYKEY_OFFSET))(this, A55BAABB510F6F7E);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable, ::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BTutorialHandbookCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTutorialHandbookCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 A55BAABB510F6F7E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A55BAABB510F6F7E);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTutorialHandbookCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable, ::miHoYo::HYG::ExcelData::BTutorialHandbookCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTUTORIALHANDBOOKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
