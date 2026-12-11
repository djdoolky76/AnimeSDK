#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFloorMaterialCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C6D420)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C6D830)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C6D670)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C6D4D0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C6D4C0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C6DBA0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C6D3A0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C6DBB0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C6DB00)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C6D230)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C6CFE0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C6D760)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C6D500)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C6D0B0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C6D900)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C6DBC0)
#define MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C6DD50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFloorMaterialCfgTable_TypeDefinitionIndex = 33979;

	struct alignas(4) BFloorMaterialCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable, ::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFloorMaterialCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFloorMaterialCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable, ::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFloorMaterialCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFloorMaterialCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOORMATERIALCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
