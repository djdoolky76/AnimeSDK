#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCollectablePoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6512010)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6512970)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6512CB0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6511EE0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6512B10)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6512570)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6513130)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65120B0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6511ED0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65122A0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65128A0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6512400)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6512A40)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6512130)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6512710)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6512DC0)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6512B40)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6512F30)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6512580)
#define MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6512340)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCollectablePoolCfgTable_TypeDefinitionIndex = 30047;

	struct alignas(4) BCollectablePoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BCollectablePoolCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, ECC79A2A91117FDC);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable, ::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable, ::miHoYo::HYG::ExcelData::BCollectablePoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCollectablePoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BCollectablePoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCollectablePoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLLECTABLEPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
