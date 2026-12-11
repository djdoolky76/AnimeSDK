#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BXhsLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x64C8400)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x64C7930)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x64C7C00)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x64C81B0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x64C7920)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64C7910)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x64C7890)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x64C83F0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x64C81E0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64C8280)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x64C80E0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x64C7720)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x64C7650)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x64C7D10)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x64C7A00)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x64C7F50)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x64C7E90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsLevelCfgTable_TypeDefinitionIndex = 29840;

	struct alignas(4) BXhsLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable, ::miHoYo::HYG::ExcelData::BXhsLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BXhsLevelCfg RowsByKey(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable, ::miHoYo::HYG::ExcelData::BXhsLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
