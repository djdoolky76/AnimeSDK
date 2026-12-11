#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BUIOperateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8E300)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B8DAC0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6B8D9B0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6B8E090)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B8D850)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B8DB90)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B8D860)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B8D840)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6B8DDA0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B8E0C0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B8D8E0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B8E3A0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B8E230)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6B8E510)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6B8DBA0)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B8DF00)
#define MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6B8DE40)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BUIOperateCfgTable_TypeDefinitionIndex = 33435;

	struct alignas(4) BUIOperateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BUIOperateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUIOperateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUIOperateCfgTable, ::miHoYo::HYG::ExcelData::BUIOperateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BUIOperateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BUIOperateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BUIOperateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BUIOperateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BUIOperateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BUIOperateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BUIOperateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUIOperateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUIOperateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUIOperateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BUIOperateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BUIOperateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUIOperateCfgTable, ::miHoYo::HYG::ExcelData::BUIOperateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BUIOperateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUIOperateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BUIOperateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BUIOperateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BUIOperateCfg RowsByKey(::System::UInt32 E9ED46204D3EAA25)
		{
			return ((::miHoYo::HYG::ExcelData::BUIOperateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BUIOPERATECFGTABLE_ROWSBYKEY_OFFSET))(this, E9ED46204D3EAA25);
		}
	};
}
