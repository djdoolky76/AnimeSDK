#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMysteryBoxTimesWeightCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BE9B00)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BE9D70)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BE99F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BE9C70)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BEA360)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BEA370)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BE9770)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BEA380)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BEA150)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BE9CA0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BE9600)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BEA1F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BE9BA0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BE9FD0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BE97F0)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BE9E40)
#define MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BE9540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMysteryBoxTimesWeightCfgTable_TypeDefinitionIndex = 33641;

	struct alignas(4) BMysteryBoxTimesWeightCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable, ::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMysteryBoxTimesWeightCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMYSTERYBOXTIMESWEIGHTCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
