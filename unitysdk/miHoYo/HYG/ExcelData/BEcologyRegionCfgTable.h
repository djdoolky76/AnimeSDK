#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEcologyRegionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x81262D0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81264E0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8126690)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8125F70)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x81265B0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8125D70)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8125EF0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x81262C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x81269A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81261F0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8125D80)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81265C0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8126370)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8125BF0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x81267A0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8125FA0)
#define MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8126130)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEcologyRegionCfgTable_TypeDefinitionIndex = 27748;

	struct alignas(4) BEcologyRegionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BEcologyRegionCfg RowsByKey(::System::UInt32 EC6CECAE0EBDA1E8)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ROWSBYKEY_OFFSET))(this, EC6CECAE0EBDA1E8);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable, ::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable, ::miHoYo::HYG::ExcelData::BEcologyRegionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEcologyRegionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEcologyRegionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEcologyRegionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BECOLOGYREGIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
