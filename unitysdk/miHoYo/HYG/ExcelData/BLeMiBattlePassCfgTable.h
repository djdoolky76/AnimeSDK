#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BLeMiBattlePassCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D4D8F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D4CEB0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D4D990)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D4D500)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D4CC50)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D4D170)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D4D0F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D4D2F0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D4D530)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D4CF80)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D4CDE0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D4D820)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D4D180)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D4CC60)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D4D300)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D4D5D0)
#define MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D4D760)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLeMiBattlePassCfgTable_TypeDefinitionIndex = 34491;

	struct alignas(4) BLeMiBattlePassCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg RowsByKey(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ROWSBYKEY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable, ::miHoYo::HYG::ExcelData::BLeMiBattlePassCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BLeMiBattlePassCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLEMIBATTLEPASSCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
