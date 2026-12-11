#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsActivityRankRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB6B00)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB63B0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7EB6D20)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EB6670)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EB6D10)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EB6240)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EB65F0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EB60B0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7EB6250)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB6BA0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB5FE0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB6A30)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB6480)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7EB60C0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7EB66A0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EB68A0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EB62F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsActivityRankRewardCfgTable_TypeDefinitionIndex = 27637;

	struct alignas(4) BXhsActivityRankRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
