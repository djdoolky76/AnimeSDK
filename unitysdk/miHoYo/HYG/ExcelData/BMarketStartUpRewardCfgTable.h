#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketStartUpRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x637BFA0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x637B700)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x637B7E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x637B430)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x637B460)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x637B7D0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x637B480)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x637B470)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x637BC10)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x637BE30)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x637BB40)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x637C140)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x637C070)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x637BCB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x637B500)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x637B8F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x637BA80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketStartUpRewardCfgTable_TypeDefinitionIndex = 29198;

	struct alignas(4) BMarketStartUpRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
