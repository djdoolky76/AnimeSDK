#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexCreatureStarScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x704B3F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x704B120)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x704BB20)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x704BE90)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x704BEC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x704B9A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x704B1F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x704BE80)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x704BED0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x704B8D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x704B490)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x704B9B0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x704B600)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x704B270)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x704B6D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x704BC30)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x704BDC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexCreatureStarScoreCfgTable_TypeDefinitionIndex = 35509;

	struct alignas(4) BCodexCreatureStarScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
