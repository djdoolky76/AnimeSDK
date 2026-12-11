#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAinpcGiftLimitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8286800)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8286D40)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8286560)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8286BA0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8286670)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8286750)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8286290)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8286A10)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8286760)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8286BD0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82861C0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82868A0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8286680)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8286A20)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8285FC0)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8286310)
#define MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82864A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAinpcGiftLimitCfgTable_TypeDefinitionIndex = 28574;

	struct alignas(4) BAinpcGiftLimitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable, ::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable, ::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAinpcGiftLimitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAINPCGIFTLIMITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
