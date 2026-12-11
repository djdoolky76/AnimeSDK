#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlanetMemoirsSummaryCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71107F0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7110890)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7110560)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71100D0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7110D20)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7110550)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7110050)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71107E0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7110960)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7110AD0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7110670)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7110A00)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x710FEE0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7110BA0)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7110350)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7110100)
#define MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7110290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlanetMemoirsSummaryCfgTable_TypeDefinitionIndex = 35937;

	struct alignas(4) BPlanetMemoirsSummaryCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable, ::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlanetMemoirsSummaryCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANETMEMOIRSSUMMARYCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
