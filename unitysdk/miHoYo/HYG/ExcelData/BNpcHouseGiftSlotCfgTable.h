#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseGiftSlotCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C47DB0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C48590)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7C47F60)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C47B10)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C47E50)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C47F50)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C48110)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C479C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C47E80)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C48070)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C48120)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C47780)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C47A40)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C47850)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C47600)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7C48290)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7C47C40)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C47400)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C48400)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C47E90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseGiftSlotCfgTable_TypeDefinitionIndex = 38392;

	struct alignas(4) BNpcHouseGiftSlotCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg RowsByKey(::System::UInt32 F299F4248688BFF3)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSBYKEY_OFFSET))(this, F299F4248688BFF3);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>* GetRows(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETROWS_OFFSET))(this, F299F4248688BFF3);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F299F4248688BFF3);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F299F4248688BFF3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F299F4248688BFF3);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseGiftSlotCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEGIFTSLOTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
