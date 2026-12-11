#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSeasonPrefabChangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B09B0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66AFFD0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x66B0170)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x66AFEA0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x66B0E10)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x66AFE90)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66AFE80)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66B0280)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66B0540)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66B0E40)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66B0840)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66B0470)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66B0300)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66B00A0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66B0550)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x66B06D0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x66B0CA0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66B0EE0)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66B0B10)
#define MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x66B0A50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSeasonPrefabChangeCfgTable_TypeDefinitionIndex = 31011;

	struct alignas(4) BSeasonPrefabChangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg>* GetRows(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETROWS_OFFSET))(this, ECC79A2A91117FDC);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable, ::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg RowsByKey(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSBYKEY_OFFSET))(this, ECC79A2A91117FDC);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, ECC79A2A91117FDC);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, ECC79A2A91117FDC);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSeasonPrefabChangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSEASONPREFABCHANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
