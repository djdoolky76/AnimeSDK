#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropRankCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x626B180)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x626B9F0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x626BAC0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x626B6D0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x626BBD0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x626B3A0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x626B100)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x626B220)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x626B880)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x626B920)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x626AF90)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x626B3B0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x626B230)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x626B700)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x626BBE0)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x626B480)
#define MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x626B610)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropRankCfgTable_TypeDefinitionIndex = 26237;

	struct alignas(4) BCropRankCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropRankCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropRankCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfgTable, ::miHoYo::HYG::ExcelData::BCropRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropRankCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropRankCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropRankCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropRankCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropRankCfgTable, ::miHoYo::HYG::ExcelData::BCropRankCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropRankCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropRankCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropRankCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropRankCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPRANKCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
