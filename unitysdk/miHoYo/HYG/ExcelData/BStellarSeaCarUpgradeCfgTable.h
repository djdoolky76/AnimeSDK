#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaCarUpgradeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73A15E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73A1B60)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x73A1680)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x73A1230)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x73A1020)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73A1260)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73A13E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x73A1790)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x73A1AC0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73A1DA0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73A1C30)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73A17A0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73A1270)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x73A1460)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x73A1030)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73A1870)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x73A1A00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaCarUpgradeCfgTable_TypeDefinitionIndex = 37132;

	struct alignas(4) BStellarSeaCarUpgradeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg RowsByKey(::System::UInt32 A38A8C864A0A0DF7)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ROWSBYKEY_OFFSET))(this, A38A8C864A0A0DF7);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaCarUpgradeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACARUPGRADECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
