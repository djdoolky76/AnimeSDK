#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcSlotCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x652A880)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x652AFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x652B3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x652B390)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x652AE30)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x652B0A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x652A920)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x652B090)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x652B180)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x652B220)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x652AD60)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x652B0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x652A9A0)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x652AE40)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x652A680)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x652AB10)
#define MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x652ACA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSlotCfgTable_TypeDefinitionIndex = 30108;

	struct alignas(4) BNpcSlotCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BNpcSlotCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcSlotCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSlotCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable, ::miHoYo::HYG::ExcelData::BNpcSlotCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcSlotCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSlotCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSlotCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable, ::miHoYo::HYG::ExcelData::BNpcSlotCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSlotCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcSlotCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSLOTCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
