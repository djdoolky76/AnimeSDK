#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDailyMissionGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67D56E0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67D5D10)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x67D5330)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67D4E80)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67D56B0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67D5990)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67D5DF0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67D52B0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67D5DE0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67D5780)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67D5E00)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67D51E0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67D59A0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67D55E0)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67D5460)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x67D5F70)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x67D5820)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67D5B10)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67D4F90)
#define MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67D5120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDailyMissionGroupCfgTable_TypeDefinitionIndex = 26569;

	struct alignas(4) BDailyMissionGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable, ::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg>* GetRows_1(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETROWS_1_OFFSET))(this, B1A9674916F78E29);
		}

		::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg RowsByKey(::System::UInt32 B1A9674916F78E29)
		{
			return ((::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, B1A9674916F78E29);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable, ::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B1A9674916F78E29);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDailyMissionGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDailyMissionGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 B1A9674916F78E29)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDAILYMISSIONGROUPCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B1A9674916F78E29);
		}
	};
}
