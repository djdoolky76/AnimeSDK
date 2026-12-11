#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcTabActionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63DB6A0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63DC420)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x63DBB00)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63DB5B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63DC500)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63DC410)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63DC4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63DB530)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63DB8B0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63DC170)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63DB3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63DB2F0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63DBA30)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63DB740)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63DBFF0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x63DB8C0)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x63DBE80)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63DC210)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63DBC30)
#define MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63DBDC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcTabActionCfgTable_TypeDefinitionIndex = 29436;

	struct alignas(4) BNpcTabActionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable, ::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable, ::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>* GetRows_1(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcTabActionCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETROWS_1_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcTabActionCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcTabActionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcTabActionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCTABACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
