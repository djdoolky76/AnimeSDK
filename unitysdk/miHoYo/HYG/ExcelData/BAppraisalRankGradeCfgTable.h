#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalRankGradeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7387340)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7387270)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73876D0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73870C0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7387A90)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73877E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7387040)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73870F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73879F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73873E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7386F70)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7387100)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7386D10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7387550)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73877F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7386DE0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7386C50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalRankGradeCfgTable_TypeDefinitionIndex = 37068;

	struct alignas(4) BAppraisalRankGradeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalRankGradeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALRANKGRADECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
