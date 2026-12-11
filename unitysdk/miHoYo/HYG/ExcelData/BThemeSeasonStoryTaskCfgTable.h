#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonStoryTaskCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74518E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7451810)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7450E10)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7451B80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7450D60)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7451450)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74513C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7451440)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7450D70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74516A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7451460)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7451530)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7451170)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7451240)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7451980)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7450F20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74510B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonStoryTaskCfgTable_TypeDefinitionIndex = 37489;

	struct alignas(4) BThemeSeasonStoryTaskCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonStoryTaskCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONSTORYTASKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
