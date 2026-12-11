#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x718BE40)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x718BB60)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x718BC30)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x718AF70)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x718B780)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x718BE30)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x718B270)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x718B1F0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x718BAB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x718BAC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x718B880)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x718B7B0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x718BD60)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x718B080)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x718B5F0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x718B280)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x718AE00)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x718B3F0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x718BEE0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x718B9F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintLevelCfgTable_TypeDefinitionIndex = 36244;

	struct alignas(4) BBlueprintLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BBlueprintLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BBlueprintLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 B9182A77A7C6CCF3)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintLevelCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, B9182A77A7C6CCF3);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintLevelCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
