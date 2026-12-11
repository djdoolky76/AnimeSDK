#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveInternalCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7159D80)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x715A4F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x715A3C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x715A060)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x715A740)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x715A170)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x715A770)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7159800)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x715A730)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7159510)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x715A180)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7159F90)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x715A2F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7159E20)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7159A80)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7159C10)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x715A5C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7159880)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71595B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7159740)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveInternalCfgTable_TypeDefinitionIndex = 36105;

	struct alignas(4) BMotiveInternalCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveInternalCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BMotiveInternalCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 ED551406831D13B7)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveInternalCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, ED551406831D13B7);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable, ::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable, ::miHoYo::HYG::ExcelData::BMotiveInternalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveInternalCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEINTERNALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
