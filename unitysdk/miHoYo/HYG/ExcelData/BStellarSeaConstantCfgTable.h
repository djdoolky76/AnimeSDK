#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStellarSeaConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x805F980)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x805F640)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x805FF20)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x805F950)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x805F630)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x805F3D0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x805F350)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x805FF10)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x805FA20)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x805FC40)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x805F1E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x805F7E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x805F710)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x805FAC0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x805FD10)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x805F3E0)
#define MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x805F570)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStellarSeaConstantCfgTable_TypeDefinitionIndex = 40509;

	struct alignas(4) BStellarSeaConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable, ::miHoYo::HYG::ExcelData::BStellarSeaConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStellarSeaConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTELLARSEACONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
