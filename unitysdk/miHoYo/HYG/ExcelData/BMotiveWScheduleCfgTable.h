#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveWScheduleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF7270)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CF7310)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6CF7570)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CF6F60)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CF6C20)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CF6C50)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CF7560)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CF6740)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CF7550)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CF67C0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF7770)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF65D0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF76A0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF6AB0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CF6DD0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6CF6C60)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6CF73E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CF7070)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CF6860)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CF69F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveWScheduleCfgTable_TypeDefinitionIndex = 34305;

	struct alignas(4) BMotiveWScheduleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 ED551406831D13B7)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, ED551406831D13B7);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveWScheduleCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable, ::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable, ::miHoYo::HYG::ExcelData::BMotiveWScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEWSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
