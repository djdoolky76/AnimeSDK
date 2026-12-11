#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBagTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B3470)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63B31B0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63B3D20)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63B3E30)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63B3D10)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63B3510)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63B33F0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63B3AE0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63B3AF0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B3E60)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63B3520)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B3F30)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63B3280)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63B3B90)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63B38E0)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63B3750)
#define MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63B3690)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBagTypeCfgTable_TypeDefinitionIndex = 29353;

	struct alignas(4) BBagTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBagTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBagTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBagTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BBagTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BBagTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBagTypeCfg RowsByKey(::System::UInt32 F49FC74A754B16D3)
		{
			return ((::miHoYo::HYG::ExcelData::BBagTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F49FC74A754B16D3);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBagTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBagTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfgTable, ::miHoYo::HYG::ExcelData::BBagTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBagTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBagTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBagTypeCfgTable, ::miHoYo::HYG::ExcelData::BBagTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBAGTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
