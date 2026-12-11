#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyTimesCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D3A5F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D39D50)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7D3A810)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D39C20)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D3AC30)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D3A800)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D3A510)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D39F90)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D3AA90)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D39EF0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D3A920)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D3A520)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D3A010)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D39E20)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D3AAA0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7D39AB0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7D3A690)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D3A310)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D3A180)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D399F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyTimesCfgTable_TypeDefinitionIndex = 38920;

	struct alignas(4) BLeMiDailyTimesCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 AE6CB2F74E62AA63)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, AE6CB2F74E62AA63);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>* GetRows(::System::UInt32 AE6CB2F74E62AA63)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETROWS_OFFSET))(this, AE6CB2F74E62AA63);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 AE6CB2F74E62AA63)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, AE6CB2F74E62AA63);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg RowsByKey(::System::UInt32 AE6CB2F74E62AA63, ::System::UInt32 FB1708EE7586790A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyTimesCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_ROWSBYKEY_OFFSET))(this, AE6CB2F74E62AA63, FB1708EE7586790A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYTIMESCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
