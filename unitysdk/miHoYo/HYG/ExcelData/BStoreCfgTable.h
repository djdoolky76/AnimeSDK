#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8020940)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8020D20)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8021230)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8021200)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8020AB0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8020D10)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80208C0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8021340)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8021160)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80209E0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8020750)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8020FF0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8020C40)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8020AC0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8020DF0)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8021410)
#define MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8021350)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreCfgTable_TypeDefinitionIndex = 40408;

	struct alignas(4) BStoreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreCfgTable, ::miHoYo::HYG::ExcelData::BStoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreCfgTable, ::miHoYo::HYG::ExcelData::BStoreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BStoreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
