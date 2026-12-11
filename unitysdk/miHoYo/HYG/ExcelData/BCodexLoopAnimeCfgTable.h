#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexLoopAnimeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x694D640)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x694E0B0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x694E4E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x694E3A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x694DD00)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x694E380)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x694E4D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x694D5C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x694E390)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x694E010)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x694DEA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x694D850)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x694DC30)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x694D450)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x694D920)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x694D6E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x694DD30)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x694E180)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x694DAA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x694D390)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexLoopAnimeCfgTable_TypeDefinitionIndex = 32315;

	struct alignas(4) BCodexLoopAnimeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B24ED795DD82F703);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg RowsByKey(::System::UInt32 B24ED795DD82F703)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSBYKEY_OFFSET))(this, B24ED795DD82F703);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable, ::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B24ED795DD82F703);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>* GetRows(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETROWS_OFFSET))(this, B24ED795DD82F703);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexLoopAnimeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXLOOPANIMECFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
