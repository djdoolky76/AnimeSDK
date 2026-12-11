#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCounterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C7A30)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70C7AD0)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x70C8170)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x70C7760)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70C7F10)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70C7980)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70C7900)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x70C8350)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x70C7990)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C7790)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70C7690)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C8280)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70C7BA0)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x70C8360)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x70C7D10)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70C7F20)
#define MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x70C80B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCounterCfgTable_TypeDefinitionIndex = 35756;

	struct alignas(4) BCounterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCounterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCounterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCounterCfgTable, ::miHoYo::HYG::ExcelData::BCounterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCounterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCounterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCounterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCounterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCounterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCounterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCounterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCounterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCounterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCounterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCounterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCounterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCounterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCounterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCounterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCounterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCounterCfgTable, ::miHoYo::HYG::ExcelData::BCounterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCounterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCounterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOUNTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
