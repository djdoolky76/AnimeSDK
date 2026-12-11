#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmRandomPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x717F660)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x717E490)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x717F530)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x717E790)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x717E760)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x717F3A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x717E560)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x717E6E0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x717F520)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x717EA10)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717F2D0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x717EAB0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x717EC20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x717E570)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x717ECF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x717F3B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x717E8A0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x717EE80)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x717F140)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x717F080)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmRandomPoolCfgTable_TypeDefinitionIndex = 36210;

	struct alignas(4) BRhythmRandomPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, A49D34EC4D431153);
		}

		::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable, ::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRandomPoolCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANDOMPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
