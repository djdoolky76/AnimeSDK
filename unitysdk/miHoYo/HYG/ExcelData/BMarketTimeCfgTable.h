#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketTimeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A54650)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6A55170)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6A54F90)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6A54B30)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6A54C10)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6A54B60)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6A546F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6A543F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6A54B70)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A54E20)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6A54580)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6A550A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6A54770)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6A54400)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6A54C20)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6A548E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6A54A70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketTimeCfgTable_TypeDefinitionIndex = 33011;

	struct alignas(4) BMarketTimeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketTimeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable, ::miHoYo::HYG::ExcelData::BMarketTimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMarketTimeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMarketTimeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTimeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfgTable, ::miHoYo::HYG::ExcelData::BMarketTimeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
