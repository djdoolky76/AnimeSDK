#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotiveGoalTypeIndexCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C055B0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C05ED0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C05D20)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C05B70)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C05650)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C062A0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C05530)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C05BA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C05E30)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C05BB0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C05AA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C05FA0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C05460)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C05920)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C05720)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C06110)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C05660)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotiveGoalTypeIndexCfgTable_TypeDefinitionIndex = 38241;

	struct alignas(4) BMotiveGoalTypeIndexCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg RowsByKey(::System::UInt32 ED551406831D13B7)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ROWSBYKEY_OFFSET))(this, ED551406831D13B7);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable, ::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotiveGoalTypeIndexCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEGOALTYPEINDEXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
