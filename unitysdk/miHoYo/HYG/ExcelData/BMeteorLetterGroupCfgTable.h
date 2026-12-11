#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMeteorLetterGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C320B0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C31D30)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C31FA0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C32150)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C31E10)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C31E00)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C317D0)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C31330)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C31C90)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C31660)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C31340)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C31920)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C31850)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C31E20)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C31A90)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C31410)
#define MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C315A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMeteorLetterGroupCfgTable_TypeDefinitionIndex = 38338;

	struct alignas(4) BMeteorLetterGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable, ::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMeteorLetterGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMETEORLETTERGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
