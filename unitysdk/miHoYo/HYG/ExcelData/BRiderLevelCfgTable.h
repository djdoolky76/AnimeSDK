#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRiderLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x70725B0)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7072AC0)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7072DF0)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7072080)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70724F0)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7072D10)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7072470)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7072500)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7072510)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7072D20)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7072300)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7072950)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7072680)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7072B90)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7072750)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70720B0)
#define MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7072240)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRiderLevelCfgTable_TypeDefinitionIndex = 35593;

	struct alignas(4) BRiderLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRiderLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRiderLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiderLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable, ::miHoYo::HYG::ExcelData::BRiderLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRiderLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRiderLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRiderLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRiderLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRiderLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRiderLevelCfgTable, ::miHoYo::HYG::ExcelData::BRiderLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRiderLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRIDERLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
