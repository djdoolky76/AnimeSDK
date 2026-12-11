#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGiftCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D06060)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D05BC0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D05820)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D06630)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D06050)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D059B0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D05930)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D05810)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D05EE0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D06100)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D05F80)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D064C0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D063F0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D06270)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D059C0)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D05C90)
#define MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D05E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGiftCfgTable_TypeDefinitionIndex = 34339;

	struct alignas(4) BGiftCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGiftCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGiftCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGiftCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGiftCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGiftCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfgTable, ::miHoYo::HYG::ExcelData::BGiftCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGiftCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGiftCfg RowsByKey(::System::UInt32 E26833E96C370E6B)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_ROWSBYKEY_OFFSET))(this, E26833E96C370E6B);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGiftCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfgTable, ::miHoYo::HYG::ExcelData::BGiftCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGiftCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
