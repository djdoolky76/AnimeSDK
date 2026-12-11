#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAinpcJellyLimitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x743BFF0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x743BDA0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x743BC90)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x743C200)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x743C310)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x743C230)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x743B850)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x743BE70)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x743B8D0)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x743C090)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x743B970)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x743C240)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x743BE80)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x743C520)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x743C320)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x743BA40)
#define MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x743BBD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAinpcJellyLimitCfgTable_TypeDefinitionIndex = 37432;

	struct alignas(4) BAinpcJellyLimitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable, ::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcJellyLimitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCJELLYLIMITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
