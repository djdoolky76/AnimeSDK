#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLotteryPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x662BEF0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x662BE20)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x662B6C0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x662B7D0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x662BBE0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x662B800)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x662B4B0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x662B530)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x662BD80)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x662B8E0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x662B810)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x662BA50)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x662B340)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x662B540)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x662BF90)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x662BBF0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x662BB20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLotteryPoolCfgTable_TypeDefinitionIndex = 30757;

	struct alignas(4) BLotteryPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLotteryPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable, ::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable, ::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BLotteryPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
