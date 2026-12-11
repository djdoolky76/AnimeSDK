#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAppraisalGlobalCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63DA260)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63DAC90)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63DAE00)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63DA880)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63DAC80)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63DAF10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63DA300)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63DA6F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63DAD60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63DAB10)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63DA970)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63DAA40)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63DA380)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63DA700)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63DA4F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63DAF20)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63DA8B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalGlobalCfgTable_TypeDefinitionIndex = 29433;

	struct alignas(4) BAppraisalGlobalCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable, ::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAppraisalGlobalCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalGlobalCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALGLOBALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
