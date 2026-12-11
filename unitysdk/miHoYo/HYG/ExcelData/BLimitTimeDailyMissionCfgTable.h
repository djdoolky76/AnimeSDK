#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLimitTimeDailyMissionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C4DE30)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C4DF50)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C4E310)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C4EA40)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C4E890)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C4EA70)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C4DED0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C4E300)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C4E420)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C4E8A0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C4E020)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C4E970)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C4E190)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C4E710)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C4EA80)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C4E4C0)
#define MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C4E650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLimitTimeDailyMissionCfgTable_TypeDefinitionIndex = 33893;

	struct alignas(4) BLimitTimeDailyMissionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable, ::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable, ::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLimitTimeDailyMissionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLIMITTIMEDAILYMISSIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
