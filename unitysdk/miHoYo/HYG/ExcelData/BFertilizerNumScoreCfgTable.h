#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNumScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x629DD90)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x629D750)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x629DB00)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x629DAD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x629D740)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x629DD80)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x629D6C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x629DAC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x629D820)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x629DE30)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x629DC10)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x629D550)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x629D480)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x629D300)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x629D8C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x629D0B0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x629D240)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNumScoreCfgTable_TypeDefinitionIndex = 26341;

	struct alignas(4) BFertilizerNumScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerNumScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNUMSCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
