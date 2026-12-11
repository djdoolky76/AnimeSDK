#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStarSettlementReactionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6946130)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6946570)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x69469C0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6946640)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x69468C0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x69460A0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6946DE0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69460B0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6945E90)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6946400)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69464A0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6946290)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6946DF0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69468F0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6946AF0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6946750)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6946C70)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6945EA0)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6946F60)
#define MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x69461D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarSettlementReactionCfgTable_TypeDefinitionIndex = 32297;

	struct alignas(4) BStarSettlementReactionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable, ::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable, ::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettlementReactionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarSettlementReactionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARSETTLEMENTREACTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
