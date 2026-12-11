#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPerforHandCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F860E0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F86460)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F85C50)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F86600)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F85DE0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F85C40)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F85D60)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F857E0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F86250)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F86530)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F85DF0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F862F0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F86180)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F85F60)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F85A40)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F857F0)
#define MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F85980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPerforHandCfgTable_TypeDefinitionIndex = 40007;

	struct alignas(4) BPerforHandCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPerforHandCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BPerforHandCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPerforHandCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPerforHandCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPerforHandCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPerforHandCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPerforHandCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfgTable, ::miHoYo::HYG::ExcelData::BPerforHandCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPerforHandCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPerforHandCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPerforHandCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPerforHandCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPerforHandCfgTable, ::miHoYo::HYG::ExcelData::BPerforHandCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPERFORHANDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
