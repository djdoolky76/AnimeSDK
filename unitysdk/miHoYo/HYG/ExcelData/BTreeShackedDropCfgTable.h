#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreeShackedDropCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1DD30)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D1DA40)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7D1E280)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D1DE50)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D1DA10)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D1E260)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D1DD20)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D1DDD0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D1E270)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D1DC80)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D1E0F0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D1D130)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D1DF80)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D1D200)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D1D440)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7D1DB10)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7D1D2D0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D1D5C0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D1D7C0)
#define MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D1D950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreeShackedDropCfgTable_TypeDefinitionIndex = 38845;

	struct alignas(4) BTreeShackedDropCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable, ::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BTreeShackedDropCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BTreeShackedDropCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeShackedDropCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREESHACKEDDROPCFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
