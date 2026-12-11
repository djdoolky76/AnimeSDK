#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookWareCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF9030)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EF9250)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7EF8A90)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7EF8DE0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EF8A80)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EF9240)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EF8A00)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EF94B0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7EF8F90)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EF8B80)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EF8890)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EF90D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EF8C50)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7EF8E10)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7EF94C0)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EF9320)
#define MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7EF8D20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookWareCfgTable_TypeDefinitionIndex = 39671;

	struct alignas(4) BCookWareCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookWareCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookWareCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookWareCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookWareCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookWareCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfgTable, ::miHoYo::HYG::ExcelData::BCookWareCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookWareCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookWareCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfgTable, ::miHoYo::HYG::ExcelData::BCookWareCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookWareCfg RowsByKey(::System::UInt32 E59A1A9EDB43C793)
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ROWSBYKEY_OFFSET))(this, E59A1A9EDB43C793);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookWareCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookWareCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookWareCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookWareCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookWareCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookWareCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKWARECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
