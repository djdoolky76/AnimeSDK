#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThemeSeasonMysteryBoxCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C5D6C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C5D080)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6C5D5B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C5D150)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C5D830)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C5D5A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C5D280)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C5CE90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C5D290)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C5CC80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C5D760)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C5CF10)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C5D860)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C5CD20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C5D2A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6C5D930)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6C5D430)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C5DCF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C5DAA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C5DC30)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonMysteryBoxCfgTable_TypeDefinitionIndex = 33928;

	struct alignas(4) BThemeSeasonMysteryBoxCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 E9C2FEC24870452A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, E9C2FEC24870452A);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable, ::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonMysteryBoxCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONMYSTERYBOXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
