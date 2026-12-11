#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDateActivitySeasonCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x741D6D0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x741D270)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x741CF10)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x741CEE0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x741DD20)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x741D6C0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x741D340)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x741D6B0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x741D540)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x741DAE0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x741D970)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x741DBB0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x741D5E0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x741D3C0)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x741D770)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x741D020)
#define MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x741D1B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDateActivitySeasonCfgTable_TypeDefinitionIndex = 37361;

	struct alignas(4) BDateActivitySeasonCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable, ::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDateActivitySeasonCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable, ::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDateActivitySeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDATEACTIVITYSEASONCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
