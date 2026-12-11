#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BKiteClockSpeedCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F8E240)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6F8E390)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6F8E6B0)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6F8E360)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6F8E860)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6F8ED60)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6F8E2E0)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6F8ED50)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6F8E7C0)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F8EBE0)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6F8E5E0)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6F8EA70)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6F8E170)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6F8E460)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6F8E870)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6F8EE30)
#define MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6F8ED70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BKiteClockSpeedCfgTable_TypeDefinitionIndex = 35091;

	struct alignas(4) BKiteClockSpeedCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable, ::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable, ::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BKiteClockSpeedCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BKiteClockSpeedCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BKITECLOCKSPEEDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
