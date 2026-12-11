#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDispatchRollCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A82F0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82A7C80)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82A7EE0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82A75F0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82A7BB0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82A75E0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82A7A60)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82A7FF0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82A7540)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A7AE0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82A78F0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82A8000)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82A7620)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82A8170)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82A76F0)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82A7D50)
#define MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82A7BC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDispatchRollCountCfgTable_TypeDefinitionIndex = 28627;

	struct alignas(4) BDispatchRollCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable, ::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDispatchRollCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchRollCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable, ::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDispatchRollCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDispatchRollCountCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDispatchRollCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISPATCHROLLCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
