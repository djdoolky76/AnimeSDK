#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcBlueprintCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65AEA90)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65AEBB0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x65AEFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65AEC80)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65AF840)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65AEDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65AE910)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65AEB30)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65AF830)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65AE870)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65AF760)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65AF240)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65AF480)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65AF3B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65AF0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x65AE920)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x65AF5F0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65AEDC0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65AE620)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65AE7B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcBlueprintCfgTable_TypeDefinitionIndex = 30423;

	struct alignas(4) BNpcBlueprintCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBlueprintCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcBlueprintCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 B9182A77A7C6CCF3)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, B9182A77A7C6CCF3);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
