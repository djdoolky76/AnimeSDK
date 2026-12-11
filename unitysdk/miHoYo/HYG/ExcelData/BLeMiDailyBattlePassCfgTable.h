#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyBattlePassCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCA120)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FC9D60)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FCA340)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FCA450)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FC9A90)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCA1C0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FC9C10)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FCA480)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FCA080)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FC9C90)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC9AA0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCA1D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FC9E30)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FC9F00)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FCA490)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FC9840)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FC99D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyBattlePassCfgTable_TypeDefinitionIndex = 40188;

	struct alignas(4) BLeMiDailyBattlePassCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg RowsByKey(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ROWSBYKEY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyBattlePassCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYBATTLEPASSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
