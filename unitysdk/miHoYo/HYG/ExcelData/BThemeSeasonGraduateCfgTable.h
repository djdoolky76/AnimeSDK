#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonGraduateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x699A190)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6999F20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x699A6B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6999EE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x699A6A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6999F10)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6999C50)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6999ED0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x699A230)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x699A0C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6999AE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x699A7C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6999FF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x699A2D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6999CD0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x699A450)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x699A5E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonGraduateCfgTable_TypeDefinitionIndex = 32502;

	struct alignas(4) BThemeSeasonGraduateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonGraduateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONGRADUATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
