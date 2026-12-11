#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPriceRangeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E67AA0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E66F70)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E67230)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E67B40)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E67DB0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E67340)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E671B0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E67350)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E677B0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E67560)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E67040)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E67CE0)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E67B70)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E67630)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E67360)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E67910)
#define MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E67850)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPriceRangeCfgTable_TypeDefinitionIndex = 27441;

	struct alignas(4) BCropPriceRangeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPriceRangeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCropPriceRangeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable, ::miHoYo::HYG::ExcelData::BCropPriceRangeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPRICERANGECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
