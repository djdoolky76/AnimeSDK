#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalPlayerCountCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63AAB30)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63AB010)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63AB0E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63AAFE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63AB650)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63AB360)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63AABD0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63AAE50)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63AB4E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63AB580)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63AB1F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63AB370)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63AAA60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63AAE60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63AAC50)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63AA810)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63AA9A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalPlayerCountCfgTable_TypeDefinitionIndex = 29325;

	struct alignas(4) BAppraisalPlayerCountCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalPlayerCountCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALPLAYERCOUNTCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
