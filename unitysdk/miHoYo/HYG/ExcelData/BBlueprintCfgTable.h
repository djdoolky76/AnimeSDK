#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBlueprintCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6583EC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65832B0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6583880)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6583850)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6583EB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6583BB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6583380)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6584000)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6583F60)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6584010)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6583970)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6583D40)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6583AE0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6583BC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6583400)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6583600)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6583790)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintCfgTable_TypeDefinitionIndex = 30326;

	struct alignas(4) BBlueprintCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBlueprintCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBlueprintCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
