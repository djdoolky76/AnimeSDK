#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOrbitCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x72D6CF0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x72D6FC0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72D7250)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x72D7090)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x72D70C0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x72D6E10)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x72D6D90)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x72D6CE0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x72D6B80)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72D7660)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x72D6EF0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x72D7360)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72D6E20)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72D70D0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x72D6980)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x72D74D0)
#define MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x72D6C20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOrbitCfgTable_TypeDefinitionIndex = 36976;

	struct alignas(4) BOrbitCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BOrbitCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOrbitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOrbitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfgTable, ::miHoYo::HYG::ExcelData::BOrbitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOrbitCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOrbitCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfgTable, ::miHoYo::HYG::ExcelData::BOrbitCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BOrbitCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOrbitCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOrbitCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOrbitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BOrbitCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOrbitCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOrbitCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOrbitCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOrbitCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BORBITCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
