#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCNGStrongScheduleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BD65F0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6BD6520)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6BD6690)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6BD5FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6BD5C10)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6BD5FD0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6BD5AC0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6BD5F90)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6BD5EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BD5FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6BD5E20)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6BD5B40)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6BD5950)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6BD63A0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6BD5C20)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6BD6150)
#define MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6BD62E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCNGStrongScheduleCfgTable_TypeDefinitionIndex = 33625;

	struct alignas(4) BNPCNGStrongScheduleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable, ::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable, ::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCNGStrongScheduleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGSTRONGSCHEDULECFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
