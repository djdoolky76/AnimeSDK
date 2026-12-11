#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSituationCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7147980)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71478A0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7147C30)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x71486C0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7147970)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71486B0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7147A20)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71483D0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7147EC0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71485E0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71480F0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7148260)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7147B60)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7147D40)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71483E0)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7147F60)
#define MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7147AA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSituationCfgTable_TypeDefinitionIndex = 36052;

	struct alignas(4) BSituationCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSituationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSituationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfgTable, ::miHoYo::HYG::ExcelData::BSituationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSituationCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSituationCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSituationCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSituationCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSituationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSituationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSituationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSituationCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSituationCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSituationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSituationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSituationCfgTable, ::miHoYo::HYG::ExcelData::BSituationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSITUATIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
