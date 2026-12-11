#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecConditionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F2F50)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65F2E70)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65F2B70)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65F2B40)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65F2F40)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65F2FF0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65F2DF0)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65F3000)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65F3460)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F2C80)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65F2A70)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F3670)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65F3500)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65F3740)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65F3010)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65F3210)
#define MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65F33A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecConditionCfgTable_TypeDefinitionIndex = 30607;

	struct alignas(4) BRecConditionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecConditionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecConditionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfgTable, ::miHoYo::HYG::ExcelData::BRecConditionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRecConditionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecConditionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BRecConditionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRecConditionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecConditionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecConditionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecConditionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecConditionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecConditionCfgTable, ::miHoYo::HYG::ExcelData::BRecConditionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BRecConditionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRecConditionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECCONDITIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
