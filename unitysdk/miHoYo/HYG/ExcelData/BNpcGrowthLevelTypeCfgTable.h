#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A6E50)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62A6740)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x62A76A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62A7070)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x62A6E10)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x62A7060)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x62A6730)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x62A6540)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62A6E40)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x62A6690)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A6BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62A6810)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x62A6EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x62A65C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x62A7510)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x62A73A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x62A6CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x62A71A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x62A6980)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x62A6B10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGrowthLevelTypeCfgTable_TypeDefinitionIndex = 26365;

	struct alignas(4) BNpcGrowthLevelTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B7DB886126847331)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B7DB886126847331);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg>* GetRows(::System::UInt32 B7DB886126847331)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETROWS_OFFSET))(this, B7DB886126847331);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B7DB886126847331)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B7DB886126847331);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg RowsByKey(::System::UInt32 B7DB886126847331, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, B7DB886126847331, B87F71C1D8C0A03E);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELTYPECFGTABLE_GETROWS_1_OFFSET))(this);
		}
	};
}
