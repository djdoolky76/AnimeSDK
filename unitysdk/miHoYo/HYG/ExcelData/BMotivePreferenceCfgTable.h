#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotivePreferenceCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x800CBC0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x800DAD0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x800DBA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x800CFE0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x800D360)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x800D470)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x800D460)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x800CC60)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x800DCB0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x800D760)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x800D800)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x800D480)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x800D390)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x800CE70)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x800CCE0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x800D5F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x800CA50)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x800D8D0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x800D110)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x800D2A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotivePreferenceCfgTable_TypeDefinitionIndex = 40368;

	struct alignas(4) BMotivePreferenceCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotivePreferenceCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 ED551406831D13B7)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePreferenceCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E, ED551406831D13B7);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfg>* GetRows(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETROWS_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable, ::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable, ::miHoYo::HYG::ExcelData::BMotivePreferenceCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMotivePreferenceCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePreferenceCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePreferenceCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPREFERENCECFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
