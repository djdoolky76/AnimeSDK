#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalendarSignInDayCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C1D450)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C1D260)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C1D340)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C1CC50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C1D330)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C1D250)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C1C8B0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C1CC80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C1C6A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1CE00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1C740)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C1CC90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C1CB80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C1D0D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C1CED0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C1C930)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C1CAC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityCalendarSignInDayCfgTable_TypeDefinitionIndex = 33762;

	struct alignas(4) BActivityCalendarSignInDayCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalendarSignInDayCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALENDARSIGNINDAYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
