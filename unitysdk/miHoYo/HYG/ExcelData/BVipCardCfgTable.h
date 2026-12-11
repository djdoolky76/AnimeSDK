#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BVipCardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E979C0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E982B0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E98730)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E98630)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E98380)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E97B20)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E97A90)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E97B10)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E98590)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E98660)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E97C00)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E97D70)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E97B30)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E98130)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E98390)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E97FA0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E97EE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVipCardCfgTable_TypeDefinitionIndex = 27567;

	struct alignas(4) BVipCardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVipCardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVipCardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfgTable, ::miHoYo::HYG::ExcelData::BVipCardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVipCardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVipCardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BVipCardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BVipCardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BVipCardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVipCardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVipCardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfgTable, ::miHoYo::HYG::ExcelData::BVipCardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVipCardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BVipCardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
