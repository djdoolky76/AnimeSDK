#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGiftBoxPackingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x733C130)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x733BAF0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x733C470)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x733BBC0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x733C120)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x733C2D0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x733B870)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x733C2E0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x733BE40)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x733BFB0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x733BEE0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x733C200)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x733B700)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x733C2F0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x733B8F0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x733BBF0)
#define MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x733BD80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGiftBoxPackingCfgTable_TypeDefinitionIndex = 27205;

	struct alignas(4) BGiftBoxPackingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable, ::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable, ::miHoYo::HYG::ExcelData::BGiftBoxPackingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGiftBoxPackingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGIFTBOXPACKINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
