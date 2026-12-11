#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGachaAccumulatedRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A25410)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A24590)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6A24FC0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A24240)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A24350)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A25400)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A24390)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A243A0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A24380)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A24DB0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A25290)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A250F0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A251C0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A24420)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A24A20)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6A24E50)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6A248B0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A24BB0)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A24660)
#define MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A247F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGachaAccumulatedRewardCfgTable_TypeDefinitionIndex = 32887;

	struct alignas(4) BGachaAccumulatedRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}

		::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg RowsByKey(::System::UInt32 A90E0E5CF80B1E26, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, A90E0E5CF80B1E26, A49D34EC4D431153);
		}

		::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A90E0E5CF80B1E26);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg>* GetRows_1(::System::UInt32 A90E0E5CF80B1E26)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GETROWS_1_OFFSET))(this, A90E0E5CF80B1E26);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable, ::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable, ::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGachaAccumulatedRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGACHAACCUMULATEDREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
