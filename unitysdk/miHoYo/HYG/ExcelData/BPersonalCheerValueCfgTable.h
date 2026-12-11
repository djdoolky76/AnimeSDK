#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPersonalCheerValueCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CEC960)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CECE80)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CECC00)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CEC230)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CEC7D0)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CECF50)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CEC1B0)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CEC4C0)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CEC110)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CEC660)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CEC260)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CECD10)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CEC330)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CEC7E0)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CECA00)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CEC4D0)
#define MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CEC400)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPersonalCheerValueCfgTable_TypeDefinitionIndex = 34276;

	struct alignas(4) BPersonalCheerValueCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable, ::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable, ::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPersonalCheerValueCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERSONALCHEERVALUECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
