#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGroundTypeConvertCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x61F0EB0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x61F0B00)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x61F0390)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x61F05D0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x61F02B0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x61F06A0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x61F0550)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x61F02C0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x61F0600)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F0BD0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x61F0480)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x61F0D40)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x61F0A30)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x61F06B0)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x61F0830)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x61F0F50)
#define MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x61F02D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGroundTypeConvertCfgTable_TypeDefinitionIndex = 26007;

	struct alignas(4) BGroundTypeConvertCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable, ::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGroundTypeConvertCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGROUNDTYPECONVERTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
