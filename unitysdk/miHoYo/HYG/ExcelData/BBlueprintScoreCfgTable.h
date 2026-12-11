#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6569F10)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x656A800)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6569D20)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6569FB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6569E30)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x656A8D0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6569CA0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6569FE0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x656A8E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6569FF0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6569E40)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x656A3B0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6569B30)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x656A680)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x656A480)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x656A220)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x656A160)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintScoreCfgTable_TypeDefinitionIndex = 30260;

	struct alignas(4) BBlueprintScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBlueprintScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BBlueprintScoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
