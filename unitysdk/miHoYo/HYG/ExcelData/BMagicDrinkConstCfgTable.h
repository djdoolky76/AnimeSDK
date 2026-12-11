#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkConstCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFAB60)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FFAA80)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FFB260)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FFA9B0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FFAB50)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FFAF70)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FFAC00)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FFAF80)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FFA9E0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFB5C0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFA8E0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFAF90)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFAC80)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FFADF0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FFB060)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FFB370)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FFB500)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMagicDrinkConstCfgTable_TypeDefinitionIndex = 35322;

	struct alignas(4) BMagicDrinkConstCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCONSTCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
