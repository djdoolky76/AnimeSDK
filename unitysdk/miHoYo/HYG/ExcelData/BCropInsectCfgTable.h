#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropInsectCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6709BC0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6709AF0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x670A330)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6709F40)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x670A440)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6709970)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6709C60)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6709F30)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6709980)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6709F70)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6709A20)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x670A450)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x670A0E0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x670A1B0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x670A5C0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6709CE0)
#define MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6709E70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropInsectCfgTable_TypeDefinitionIndex = 31227;

	struct alignas(4) BCropInsectCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropInsectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropInsectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropInsectCfgTable, ::miHoYo::HYG::ExcelData::BCropInsectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropInsectCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropInsectCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropInsectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropInsectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropInsectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropInsectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropInsectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropInsectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropInsectCfgTable, ::miHoYo::HYG::ExcelData::BCropInsectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCropInsectCfg RowsByKey(::System::UInt32 F325C658068B0992)
		{
			return ((::miHoYo::HYG::ExcelData::BCropInsectCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ROWSBYKEY_OFFSET))(this, F325C658068B0992);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropInsectCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropInsectCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropInsectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropInsectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropInsectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropInsectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCropInsectCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropInsectCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPINSECTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
