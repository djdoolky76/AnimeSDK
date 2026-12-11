#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCarCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8148070)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8147F60)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8148480)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8148030)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8147990)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8147DD0)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8147C80)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8148060)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81479A0)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8147B10)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8147A40)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8148110)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8147D00)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8147DE0)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8148280)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8147740)
#define MIHOYO_HYG_EXCELDATA_BCARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x81478D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCarCfgTable_TypeDefinitionIndex = 27841;

	struct alignas(4) BCarCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BCarCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfgTable, ::miHoYo::HYG::ExcelData::BCarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfgTable, ::miHoYo::HYG::ExcelData::BCarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCarCfg RowsByKey(::System::UInt32 F638219ADCB82E00)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ROWSBYKEY_OFFSET))(this, F638219ADCB82E00);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCarCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCarCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCarCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCARCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
