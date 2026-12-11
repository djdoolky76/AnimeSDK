#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookEatResultCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6819FA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6819D70)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68198A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68199B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6819B50)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x681A400)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6819820)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6819D60)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6819F00)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x681A1B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x681A040)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x681A5A0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68199E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x681A280)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6819B60)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x681A410)
#define MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6819E40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookEatResultCfgTable_TypeDefinitionIndex = 26709;

	struct alignas(4) BCookEatResultCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookEatResultCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookEatResultCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatResultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable, ::miHoYo::HYG::ExcelData::BCookEatResultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCookEatResultCfg RowsByKey(::System::UInt32 BC97403F14787FEE)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_ROWSBYKEY_OFFSET))(this, BC97403F14787FEE);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookEatResultCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookEatResultCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookEatResultCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookEatResultCfgTable, ::miHoYo::HYG::ExcelData::BCookEatResultCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKEATRESULTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
