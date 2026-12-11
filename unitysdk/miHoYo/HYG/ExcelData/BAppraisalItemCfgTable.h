#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalItemCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DE2240)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DE2050)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7DE2120)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7DE14B0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DE2230)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DE22E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DE1D90)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DE14A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7DE1B80)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DE1E10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DE14E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DE1F80)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DE1C20)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7DE15B0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7DE1730)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DE1930)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7DE1AC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalItemCfgTable_TypeDefinitionIndex = 39342;

	struct alignas(4) BAppraisalItemCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAppraisalItemCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BAppraisalItemCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
