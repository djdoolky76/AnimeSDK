#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaInitStarPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C700A0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C6FFD0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C70140)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C70580)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C70810)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C705B0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C6FA70)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C70250)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C70820)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C705C0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C6FC60)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C704B0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C6FAF0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C70690)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C6FDD0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C70260)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C703F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaInitStarPoolCfgTable_TypeDefinitionIndex = 33985;

	struct alignas(4) BStellarSeaInitStarPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaInitStarPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEAINITSTARPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
