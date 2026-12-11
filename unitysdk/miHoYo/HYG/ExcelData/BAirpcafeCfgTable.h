#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAirpcafeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6392720)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63924A0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6392880)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63926F0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6392990)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6391E50)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6391E60)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6391EE0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6392C00)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63923D0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6392260)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63929A0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63920F0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6392570)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6391EF0)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6392A70)
#define MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63927C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAirpcafeCfgTable_TypeDefinitionIndex = 29264;

	struct alignas(4) BAirpcafeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAirpcafeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAirpcafeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable, ::miHoYo::HYG::ExcelData::BAirpcafeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAirpcafeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAirpcafeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAirpcafeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAirpcafeCfgTable, ::miHoYo::HYG::ExcelData::BAirpcafeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAirpcafeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAirpcafeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAIRPCAFECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
