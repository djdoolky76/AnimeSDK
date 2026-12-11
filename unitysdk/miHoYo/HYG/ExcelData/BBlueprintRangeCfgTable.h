#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintRangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DB9150)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DB8FD0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7DB8EC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7DB91F0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DB8CC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DB9140)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DB8E40)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DB95D0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7DB90A0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB8CD0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB8BF0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DB9770)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DB9220)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7DB9450)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7DB89F0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DB95E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7DB9390)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintRangeCfgTable_TypeDefinitionIndex = 39255;

	struct alignas(4) BBlueprintRangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BBlueprintRangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintRangeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintRangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTRANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
