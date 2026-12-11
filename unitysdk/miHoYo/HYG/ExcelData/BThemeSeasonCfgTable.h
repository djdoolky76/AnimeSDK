#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C70DE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C71100)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7C71790)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7C710D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C710C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C71A20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C70D60)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C71A10)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7C716F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C71620)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C70E80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C718A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C70FF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7C71A30)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7C71420)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C711D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7C71360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonCfgTable_TypeDefinitionIndex = 38518;

	struct alignas(4) BThemeSeasonCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}
	};
}
