#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSellBargainCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64845B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6484650)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6484CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6484B80)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6484570)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64845A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6484F30)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6484420)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64850B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6484720)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64844A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64842B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64850C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6484F40)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6485190)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6484A10)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6484DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64840B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64847C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6484950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSellBargainCfgTable_TypeDefinitionIndex = 29686;

	struct alignas(4) BNpcSellBargainCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcSellBargainCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>* GetRows(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETROWS_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable, ::miHoYo::HYG::ExcelData::BNpcSellBargainCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcSellBargainCfg RowsByKey(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSellBargainCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSELLBARGAINCFGTABLE_ROWSBYKEY_OFFSET))(this, AB27A2CF8FB124C5);
		}
	};
}
