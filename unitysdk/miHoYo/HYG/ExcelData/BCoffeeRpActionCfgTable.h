#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCoffeeRpActionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FE9FE0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FE9230)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FE9D40)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FE95E0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FE95D0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FE9470)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FE9480)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FE96D0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FE9300)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE9A60)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE9500)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FE9BD0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FE93A0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FE98E0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FE96E0)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FE9E50)
#define MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FE9610)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCoffeeRpActionCfgTable_TypeDefinitionIndex = 40271;

	struct alignas(4) BCoffeeRpActionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable, ::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCoffeeRpActionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCoffeeRpActionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOFFEERPACTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
