#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BReturnLetterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0FE30)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E0F3F0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6E0FEE0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E0FB80)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E0F780)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E0FED0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E0FA00)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E0F700)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E0FCB0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E0F1C0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E0FFF0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E0FCC0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E0F590)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E0F4C0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E0F260)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6E0F050)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6E0FA10)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E100C0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E0F7B0)
#define MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E0F940)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BReturnLetterCfgTable_TypeDefinitionIndex = 34675;

	struct alignas(4) BReturnLetterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BReturnLetterCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 F3D33B77EA95DF1E)
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, F3D33B77EA95DF1E);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReturnLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable, ::miHoYo::HYG::ExcelData::BReturnLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BReturnLetterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BReturnLetterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BReturnLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BReturnLetterCfgTable, ::miHoYo::HYG::ExcelData::BReturnLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BReturnLetterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BReturnLetterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRETURNLETTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
