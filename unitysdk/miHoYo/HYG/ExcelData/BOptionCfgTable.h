#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOptionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D9DEE0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D9DF80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D9E050)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D9D9D0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D9DD50)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D9DD40)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D9DA00)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D9DD60)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D9D6E0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D9E2D0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D9DD70)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D9E160)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D9D900)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D9D780)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D9DA80)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D9E3A0)
#define MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D9DC80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOptionCfgTable_TypeDefinitionIndex = 39172;

	struct alignas(4) BOptionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOptionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfgTable, ::miHoYo::HYG::ExcelData::BOptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOptionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOptionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOptionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOptionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOptionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOptionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOptionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOptionCfgTable, ::miHoYo::HYG::ExcelData::BOptionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BOptionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOptionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOPTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
