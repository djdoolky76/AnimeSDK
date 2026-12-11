#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonZoneCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A9B600)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A9C090)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A9C190)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A9C160)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A9C2A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A9BAC0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A9B6A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A9B720)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A9BA20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9C380)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9BD20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A9C2B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A9B8B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A9B730)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A9BE90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A9BAD0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A9BC60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonZoneCfgTable_TypeDefinitionIndex = 33189;

	struct alignas(4) BThemeSeasonZoneCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg RowsByKey(::System::UInt32 EDE1040BE675FA50)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ROWSBYKEY_OFFSET))(this, EDE1040BE675FA50);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonZoneCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONZONECFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
