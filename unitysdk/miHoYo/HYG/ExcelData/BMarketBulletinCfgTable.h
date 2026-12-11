#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMarketBulletinCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x696C420)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x696C350)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x696BC50)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x696BD70)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x696BD60)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x696C4C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x696BF10)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x696C4D0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x696C800)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x696C4E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x696BDA0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x696C730)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x696C1E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x696C5B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x696C8A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x696BF90)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x696C120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketBulletinCfgTable_TypeDefinitionIndex = 32392;

	struct alignas(4) BMarketBulletinCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable, ::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMarketBulletinCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable, ::miHoYo::HYG::ExcelData::BMarketBulletinCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMarketBulletinCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
