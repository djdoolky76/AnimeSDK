#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmShowRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E70C50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E718F0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7E717E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E70750)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E70B50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E70CF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E70880)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E70A00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E70B40)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E71740)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E71390)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E71090)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E70B80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E70890)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E70F00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7E715D0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7E71460)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E70D00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E71200)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E70A80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmShowRewardCfgTable_TypeDefinitionIndex = 27466;

	struct alignas(4) BRhythmShowRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, A49D34EC4D431153);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable, ::miHoYo::HYG::ExcelData::BRhythmShowRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmShowRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMSHOWREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
