#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcNGWeakScheduleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7135230)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7134A70)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7135120)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7134A40)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7135880)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71355C0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7134CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7135870)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x71357D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7134F80)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7134B40)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71352D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7135050)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7135440)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x71355D0)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7134D30)
#define MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7134EC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcNGWeakScheduleCfgTable_TypeDefinitionIndex = 36013;

	struct alignas(4) BNpcNGWeakScheduleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable, ::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable, ::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcNGWeakScheduleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCNGWEAKSCHEDULECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
