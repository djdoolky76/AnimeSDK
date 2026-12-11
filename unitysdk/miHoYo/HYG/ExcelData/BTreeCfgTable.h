#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTreeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x722D9B0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x722D8D0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x722D0B0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x722DE00)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x722D9A0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x722CFE0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x722D540)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x722DDF0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x722DBC0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x722DA50)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x722D730)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x722D800)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x722D5C0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x722D1C0)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x722D340)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x722DC60)
#define MIHOYO_HYG_EXCELDATA_BTREECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x722CFF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTreeCfgTable_TypeDefinitionIndex = 36627;

	struct alignas(4) BTreeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTreeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTreeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BTreeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTreeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTreeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfgTable, ::miHoYo::HYG::ExcelData::BTreeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTreeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTreeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfgTable, ::miHoYo::HYG::ExcelData::BTreeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTreeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTreeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTreeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTreeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTreeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTREECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
