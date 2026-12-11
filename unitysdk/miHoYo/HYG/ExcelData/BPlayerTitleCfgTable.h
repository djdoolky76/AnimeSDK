#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x70C7100)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70C6800)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x70C71A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x70C72B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x70C7020)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70C6DF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70C6A40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x70C6AC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x70C6F80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C72E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70C7030)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70C6AD0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70C68D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x70C6E00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x70C6600)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70C6C60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x70C6BA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleCfgTable_TypeDefinitionIndex = 35754;

	struct alignas(4) BPlayerTitleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BPlayerTitleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleCfg RowsByKey(::System::UInt32 B80D3A7A464C76B3)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ROWSBYKEY_OFFSET))(this, B80D3A7A464C76B3);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
