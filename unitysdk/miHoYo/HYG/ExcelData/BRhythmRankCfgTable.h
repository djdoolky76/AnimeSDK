#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRhythmRankCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x670FD50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x670F540)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x670F780)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x670F2C0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x670EF20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x670FD40)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x670EF10)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x670EE90)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x670FDF0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x670FBD0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670F8B0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x670ED20)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670FC70)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x670F610)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x670F980)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x670F3D0)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x670F150)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x670EF50)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x670FE00)
#define MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x670FB10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRhythmRankCfgTable_TypeDefinitionIndex = 31239;

	struct alignas(4) BRhythmRankCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmRankCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRhythmRankCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable, ::miHoYo::HYG::ExcelData::BRhythmRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRhythmRankCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, A49D34EC4D431153);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRhythmRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRhythmRankCfgTable, ::miHoYo::HYG::ExcelData::BRhythmRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRhythmRankCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRhythmRankCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRHYTHMRANKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
