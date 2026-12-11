#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnTagClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x653D170)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x653D420)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x653D310)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x653D210)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x653D400)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x653CE00)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x653CF80)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x653D410)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x653D7C0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x653D240)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x653CE10)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x653D6F0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x653D000)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x653CC80)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x653D4F0)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x653CA30)
#define MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x653CBC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnTagClassifyCfgTable_TypeDefinitionIndex = 30146;

	struct alignas(4) BFurnTagClassifyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg RowsByKey(::System::UInt32 B81E636EB41FEE2E)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET))(this, B81E636EB41FEE2E);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnTagClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable, ::miHoYo::HYG::ExcelData::BFurnTagClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNTAGCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
