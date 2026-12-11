#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemSaleRuleCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8144AF0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81450E0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8144700)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8144600)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8144B90)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8144810)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8144580)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8144400)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8144360)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8144BA0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8144630)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8144820)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8144410)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8144D10)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81448F0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8144F50)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8144E90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemSaleRuleCfgTable_TypeDefinitionIndex = 27833;

	struct alignas(4) BItemSaleRuleCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemSaleRuleCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemSaleRuleCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
