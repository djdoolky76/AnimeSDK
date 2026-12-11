#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiDailyRwdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x620FB00)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x620F4D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x620F1D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x620F730)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x620FAE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x620FAF0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x620F450)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x620FAD0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x620EE20)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x620FBA0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x620F760)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x620F2E0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x620F040)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x620EEC0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x620F8D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x620F5A0)
#define MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x620F110)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiDailyRwdCfgTable_TypeDefinitionIndex = 26061;

	struct alignas(4) BLeMiDailyRwdCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable, ::miHoYo::HYG::ExcelData::BLeMiDailyRwdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIDAILYRWDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
