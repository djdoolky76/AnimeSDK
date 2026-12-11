#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexBaseScoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6344180)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63447A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63442D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6344FC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6344FF0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63443E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6344250)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6344FB0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6344940)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6344870)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63444C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6344630)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63443F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6344E30)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6344C30)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6344AA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63449E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexBaseScoreCfgTable_TypeDefinitionIndex = 29074;

	struct alignas(4) BCodexBaseScoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
