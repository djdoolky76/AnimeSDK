#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSellCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x717C440)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x717C6E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x717D0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x717D080)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x717C430)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x717C6D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x717C4E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x717CCF0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x717C630)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717CC20)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x717C940)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717CAB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x717C560)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x717CD00)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x717CE80)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x717C7B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x717C370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSellCfgTable_TypeDefinitionIndex = 36205;

	struct alignas(4) BNpcSellCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSellCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfgTable, ::miHoYo::HYG::ExcelData::BNpcSellCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSellCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSellCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSellCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSellCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellCfgTable, ::miHoYo::HYG::ExcelData::BNpcSellCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSellCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BNpcSellCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
