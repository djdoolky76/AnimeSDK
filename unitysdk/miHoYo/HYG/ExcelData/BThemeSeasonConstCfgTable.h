#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonConstCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A0ABD0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A0B4D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A0ACA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A0ADB0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A0AF60)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A0A9B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A0A930)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A0B5A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A0AB30)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A0B400)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A0B290)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A0B1C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A0A9C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A0ADE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A0B5B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A0AF70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A0B100)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonConstCfgTable_TypeDefinitionIndex = 32810;

	struct alignas(4) BThemeSeasonConstCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
