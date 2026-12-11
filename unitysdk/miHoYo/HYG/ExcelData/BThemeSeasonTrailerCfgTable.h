#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonTrailerCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B7D3F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B7DBA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6B7DED0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6B7DFE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B7D6B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B7E190)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B7D4C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B7D8C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6B7DA40)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B7DC70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B7D540)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B7E1A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B7D8D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6B7E010)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6B7D6C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B7DD40)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6B7DAE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonTrailerCfgTable_TypeDefinitionIndex = 33391;

	struct alignas(4) BThemeSeasonTrailerCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg RowsByKey(::System::UInt32 F82DA979D7D035D8)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_ROWSBYKEY_OFFSET))(this, F82DA979D7D035D8);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
