#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66194A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6619EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6619880)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6619750)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6619110)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6619540)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6619BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66192B0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6619490)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6619330)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6619FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6619B10)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x661A2A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6619140)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6619990)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6619BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x661A130)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6619550)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6619D60)
#define MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66193D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPoolCfgTable_TypeDefinitionIndex = 30716;

	struct alignas(4) BNpcPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPoolCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
