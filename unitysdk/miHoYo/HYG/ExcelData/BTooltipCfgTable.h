#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTooltipCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEF590)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FEF9B0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FEEF10)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FEECE0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FEECD0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FEED10)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FEEE90)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FEF020)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FEFA80)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FEF420)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FEF100)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FEF030)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FEED20)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FEF830)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FEF630)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FEF1D0)
#define MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FEF360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTooltipCfgTable_TypeDefinitionIndex = 35289;

	struct alignas(4) BTooltipCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTooltipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTooltipCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTooltipCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTooltipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTooltipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfgTable, ::miHoYo::HYG::ExcelData::BTooltipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTooltipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTooltipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfgTable, ::miHoYo::HYG::ExcelData::BTooltipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTooltipCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTooltipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTooltipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTooltipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BTooltipCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BTooltipCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BTooltipCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOOLTIPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
