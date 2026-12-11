#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaActivityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6940D70)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6940A40)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6940930)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6940FA0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6941140)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6940C90)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69407F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6941430)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6941150)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69412C0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6940CA0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69411F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6940FD0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6940B10)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6941440)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6940E10)
#define MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6940870)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaActivityCfgTable_TypeDefinitionIndex = 32280;

	struct alignas(4) BGachaActivityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaActivityCfg RowsByKey(::System::UInt32 B29A7E02E26508CE)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaActivityCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ROWSBYKEY_OFFSET))(this, B29A7E02E26508CE);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable, ::miHoYo::HYG::ExcelData::BGachaActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaActivityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaActivityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable, ::miHoYo::HYG::ExcelData::BGachaActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGachaActivityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaActivityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACTIVITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
