#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyMissionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x705B860)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x705C300)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x705C1E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x705BDE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x705C100)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x705BBD0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x705B900)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x705C2F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x705C3D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x705C470)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x705C110)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x705C5E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x705BE10)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x705BF80)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x705BBE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x705B980)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x705BB10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyMissionCfgTable_TypeDefinitionIndex = 35559;

	struct alignas(4) BLeMiDailyMissionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyMissionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYMISSIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
