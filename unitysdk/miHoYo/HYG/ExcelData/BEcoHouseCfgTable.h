#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcoHouseCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C514D0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C50F70)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C50CB0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C50DD0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C51570)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C50DC0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C508A0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C50CA0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C50ED0)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C51400)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C51290)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C50E00)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C50730)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C50B20)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C50920)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C51100)
#define MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C51040)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcoHouseCfgTable_TypeDefinitionIndex = 33903;

	struct alignas(4) BEcoHouseCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BEcoHouseCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEcoHouseCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BEcoHouseCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BEcoHouseCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcoHouseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable, ::miHoYo::HYG::ExcelData::BEcoHouseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcoHouseCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcoHouseCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcoHouseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcoHouseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcoHouseCfgTable, ::miHoYo::HYG::ExcelData::BEcoHouseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOHOUSECFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
