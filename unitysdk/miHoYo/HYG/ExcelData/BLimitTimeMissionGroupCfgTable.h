#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLimitTimeMissionGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF4760)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CF54B0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7CF4CF0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CF4630)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CF4880)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CF4610)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CF54A0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CF4800)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CF4620)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CF4320)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF5330)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF43C0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF4E00)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF4C20)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CF4490)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7CF4AB0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7CF51C0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CF48B0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CF5030)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CF4F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLimitTimeMissionGroupCfgTable_TypeDefinitionIndex = 38762;

	struct alignas(4) BLimitTimeMissionGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable, ::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg RowsByKey(::System::UInt32 B1A9674916F78E29)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg>* GetRows(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETROWS_OFFSET))(this, B1A9674916F78E29);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable, ::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeMissionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEMISSIONGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
