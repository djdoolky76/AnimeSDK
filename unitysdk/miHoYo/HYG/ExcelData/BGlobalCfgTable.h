#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGlobalCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7300F80)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73009B0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73004F0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7300D40)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73009A0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7300990)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7300BF0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73004E0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7300EE0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7300D70)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73006C0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7300C70)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7300A80)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73011B0)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7300790)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7301020)
#define MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7300600)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGlobalCfgTable_TypeDefinitionIndex = 27097;

	struct alignas(4) BGlobalCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGlobalCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGlobalCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGlobalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalCfgTable, ::miHoYo::HYG::ExcelData::BGlobalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGlobalCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGlobalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGlobalCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGlobalCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalCfgTable, ::miHoYo::HYG::ExcelData::BGlobalCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGlobalCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGlobalCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGlobalCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGlobalCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BGlobalCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGlobalCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGLOBALCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
