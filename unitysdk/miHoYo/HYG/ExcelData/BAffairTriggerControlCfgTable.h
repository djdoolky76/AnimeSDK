#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAffairTriggerControlCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8133DE0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81337A0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8134220)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8133870)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8133E80)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8133F30)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81335B0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8134210)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8133E90)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8133F40)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81338A0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8133630)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81334E0)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8133C60)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8134010)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8133A10)
#define MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8133BA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAffairTriggerControlCfgTable_TypeDefinitionIndex = 27781;

	struct alignas(4) BAffairTriggerControlCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg RowsByKey(::System::UInt32 FDC37290106538A2)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ROWSBYKEY_OFFSET))(this, FDC37290106538A2);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable, ::miHoYo::HYG::ExcelData::BAffairTriggerControlCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAffairTriggerControlCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAFFAIRTRIGGERCONTROLCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
