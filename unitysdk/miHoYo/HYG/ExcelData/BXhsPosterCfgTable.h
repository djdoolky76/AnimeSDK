#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsPosterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB55F0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EB4F20)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7EB56C0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EB5370)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EB51F0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EB4FF0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EB5170)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EB5AC0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7EB52D0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB5CD0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB5950)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EB5200)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EB5000)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7EB57D0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7EB5AD0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EB53A0)
#define MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EB5530)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsPosterCfgTable_TypeDefinitionIndex = 27635;

	struct alignas(4) BXhsPosterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsPosterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable, ::miHoYo::HYG::ExcelData::BXhsPosterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsPosterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsPosterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsPosterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsPosterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsPosterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsPosterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsPosterCfgTable, ::miHoYo::HYG::ExcelData::BXhsPosterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSPOSTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
