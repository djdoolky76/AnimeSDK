#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BScalingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x717A310)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7179FC0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x717A570)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x717A090)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x717A3C0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x717A3B0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x717A3F0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7179F40)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x717A6A0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x717AC60)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717AF60)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x717A1A0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717AD00)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7179DD0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x717AA20)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x717A6B0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x717A400)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x717A820)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x717ADD0)
#define MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x717ABA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BScalingCfgTable_TypeDefinitionIndex = 36198;

	struct alignas(4) BScalingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BScalingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScalingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScalingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScalingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScalingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScalingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BScalingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScalingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScalingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BScalingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B660A665183F9968)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B660A665183F9968);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScalingCfg>* GetRows_1(::System::UInt32 B660A665183F9968)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BScalingCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GETROWS_1_OFFSET))(this, B660A665183F9968);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B660A665183F9968)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B660A665183F9968);
		}

		::miHoYo::HYG::ExcelData::BScalingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BScalingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BScalingCfg RowsByKey(::System::UInt32 B660A665183F9968)
		{
			return ((::miHoYo::HYG::ExcelData::BScalingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ROWSBYKEY_OFFSET))(this, B660A665183F9968);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BScalingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScalingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScalingCfgTable, ::miHoYo::HYG::ExcelData::BScalingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BScalingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BScalingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BScalingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BScalingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BScalingCfgTable, ::miHoYo::HYG::ExcelData::BScalingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSCALINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
