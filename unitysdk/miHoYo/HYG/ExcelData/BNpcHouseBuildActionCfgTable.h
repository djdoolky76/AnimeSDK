#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseBuildActionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACEE90)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6ACF590)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6ACF2E0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6ACF800)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6ACF660)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6ACF9A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6ACEB60)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6ACEBE0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6ACEBF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6ACF4C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6ACEF30)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6ACF830)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6ACF3F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6ACF160)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6ACEC90)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6ACF670)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6ACF0A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseBuildActionCfgTable_TypeDefinitionIndex = 33290;

	struct alignas(4) BNpcHouseBuildActionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
