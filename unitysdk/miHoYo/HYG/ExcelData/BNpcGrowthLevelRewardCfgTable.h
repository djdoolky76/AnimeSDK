#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGrowthLevelRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x629CA30)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x629C7C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x629BC70)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x629BB60)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x629C890)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x629B9D0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x629BDA0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x629C670)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x629B9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x629B9F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x629CAD0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x629BA90)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x629C8C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x629C6F0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x629BF20)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x629BDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x629C500)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x629C0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x629C2B0)
#define MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x629C440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGrowthLevelRewardCfgTable_TypeDefinitionIndex = 26339;

	struct alignas(4) BNpcGrowthLevelRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg>* GetRows_1(::System::UInt32 F71CA8BF5856A9F0)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETROWS_1_OFFSET))(this, F71CA8BF5856A9F0);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F71CA8BF5856A9F0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F71CA8BF5856A9F0);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg RowsByKey(::System::UInt32 F71CA8BF5856A9F0, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F71CA8BF5856A9F0, B87F71C1D8C0A03E);
		}

		::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F71CA8BF5856A9F0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F71CA8BF5856A9F0);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable, ::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGrowthLevelRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGROWTHLEVELREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
