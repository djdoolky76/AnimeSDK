#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BArchporActionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6F1D0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F6F460)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7F6F270)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F6EE10)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F6FC60)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F6FC50)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F6FE10)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F6F150)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F6F380)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F6EF40)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F6F6A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F6EFE0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F6F770)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F6F390)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F6FC90)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7F6F530)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7F6FAE0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F6F8E0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F6EBC0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F6ED50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporActionCfgTable_TypeDefinitionIndex = 39965;

	struct alignas(4) BArchporActionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BArchporActionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>* GetRows(::System::UInt32 BD8655AB0ABC7F52)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETROWS_OFFSET))(this, BD8655AB0ABC7F52);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BArchporActionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfgTable, ::miHoYo::HYG::ExcelData::BArchporActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 BD8655AB0ABC7F52)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, BD8655AB0ABC7F52);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporActionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporActionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfgTable, ::miHoYo::HYG::ExcelData::BArchporActionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporActionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporActionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporActionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporActionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 BD8655AB0ABC7F52)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, BD8655AB0ABC7F52);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BArchporActionCfg RowsByKey(::System::UInt32 BD8655AB0ABC7F52)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporActionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_ROWSBYKEY_OFFSET))(this, BD8655AB0ABC7F52);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORACTIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
