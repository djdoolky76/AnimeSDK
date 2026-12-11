#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCurioShopTopUpCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C5A470)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C5B010)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C5A590)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C5B0E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C5ADD0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C5A460)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C5A510)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C5B000)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C5ADE0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C5AC60)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C5A390)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C5A8F0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C5A2C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C5AE80)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C5AA60)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C5A6A0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C5A830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCurioShopTopUpCfgTable_TypeDefinitionIndex = 33923;

	struct alignas(4) BCurioShopTopUpCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable, ::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable, ::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopTopUpCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopTopUpCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPTOPUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
