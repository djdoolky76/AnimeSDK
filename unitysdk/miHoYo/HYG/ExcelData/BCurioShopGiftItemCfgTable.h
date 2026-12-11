#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopGiftItemCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE0440)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BDF6B0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7BE05B0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BDF4D0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BDF680)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BDF780)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BE0850)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BDF450)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BE0860)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BDF5E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BE06E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BE04E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BDF2E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BDF080)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BDFF30)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7BDFB20)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7BE0870)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BDF790)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BDF150)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BDEFC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCurioShopGiftItemCfgTable_TypeDefinitionIndex = 38131;

	struct alignas(4) BCurioShopGiftItemCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg RowsByKey(::System::UInt32 F91819856C862CCF, ::System::UInt32 BA9DBAFE436422B6)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF, BA9DBAFE436422B6);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>* GetRows_1(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GETROWS_1_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}
	};
}
