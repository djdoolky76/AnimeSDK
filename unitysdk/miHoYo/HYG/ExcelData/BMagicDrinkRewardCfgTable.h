#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMagicDrinkRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A3D30)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74A3E00)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74A4040)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74A4150)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74A4270)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74A4180)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74A3850)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74A4190)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74A4280)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74A41A0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74A3ED0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74A3C60)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74A36E0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74A3560)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74A38D0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74A3AD0)
#define MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74A3BA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMagicDrinkRewardCfgTable_TypeDefinitionIndex = 37667;

	struct alignas(4) BMagicDrinkRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg RowsByKey(::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, BA9DBAFE436422B6);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable, ::miHoYo::HYG::ExcelData::BMagicDrinkRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMAGICDRINKREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
