#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonStoryPartCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CF37C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CF3B20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CF3860)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CF3AF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CF3F80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CF3F90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CF3740)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CF35C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CF3450)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF4130)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF34F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CF3DF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CF35D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CF3970)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CF3BF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CF3FA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CF3EC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonStoryPartCfgTable_TypeDefinitionIndex = 34296;

	struct alignas(4) BThemeSeasonStoryPartCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryPartCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYPARTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
