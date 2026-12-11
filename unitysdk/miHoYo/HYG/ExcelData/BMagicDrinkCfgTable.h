#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x670E4E0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x670E9F0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x670DFE0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x670E1C0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x670EAC0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x670EAD0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x670DF60)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x670E9E0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x670E7D0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670E870)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x670E0F0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670E370)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x670DC90)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x670E1F0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x670DD60)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x670E580)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x670E710)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMagicDrinkCfgTable_TypeDefinitionIndex = 31236;

	struct alignas(4) BMagicDrinkCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMagicDrinkCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMagicDrinkCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
