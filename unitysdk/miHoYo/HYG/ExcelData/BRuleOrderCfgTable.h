#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRuleOrderCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FFD2B0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FFD5F0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FFCB90)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FFD6C0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FFD290)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FFD2A0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FFD070)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FFCEF0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FFD550)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFD6F0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFD1C0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FFD0F0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FFCF00)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FFCA10)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FFD350)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FFCCA0)
#define MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FFCE30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRuleOrderCfgTable_TypeDefinitionIndex = 35326;

	struct alignas(4) BRuleOrderCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BRuleOrderCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRuleOrderCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleOrderCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable, ::miHoYo::HYG::ExcelData::BRuleOrderCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleOrderCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable, ::miHoYo::HYG::ExcelData::BRuleOrderCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BRuleOrderCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleOrderCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleOrderCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleOrderCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULEORDERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
