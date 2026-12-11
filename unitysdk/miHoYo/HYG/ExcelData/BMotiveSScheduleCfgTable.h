#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveSScheduleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E02160)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E02D50)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6E024B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E02040)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E02280)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E02770)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E03060)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E02200)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E02150)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E028F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E031E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E03070)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E02F90)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E02990)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E025E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6E02E20)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6E02780)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E022B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E02B00)
#define MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E02C90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveSScheduleCfgTable_TypeDefinitionIndex = 34643;

	struct alignas(4) BMotiveSScheduleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 ED551406831D13B7)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveSScheduleCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, ED551406831D13B7);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable, ::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable, ::miHoYo::HYG::ExcelData::BMotiveSScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVESSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
