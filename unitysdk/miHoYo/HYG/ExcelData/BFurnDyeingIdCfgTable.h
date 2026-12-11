#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFurnDyeingIdCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x676DD50)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x676E110)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x676DC40)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x676D700)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x676DDF0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x676D970)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x676D680)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x676E350)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x676E1E0)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x676D800)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x676D730)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x676E280)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x676D510)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x676DE00)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x676DA40)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x676DF80)
#define MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x676D980)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFurnDyeingIdCfgTable_TypeDefinitionIndex = 31486;

	struct alignas(4) BFurnDyeingIdCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable, ::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingIdCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable, ::miHoYo::HYG::ExcelData::BFurnDyeingIdCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFURNDYEINGIDCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
