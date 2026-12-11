#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantGardenCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65208E0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6521370)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6521440)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6520D00)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6521A70)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6521A60)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6520B80)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6520980)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6520E30)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6521AA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6521990)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6521620)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6521550)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6520B90)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6520A00)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6520FB0)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6520E40)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6521790)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6521120)
#define MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65212B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantGardenCfgTable_TypeDefinitionIndex = 30084;

	struct alignas(4) BPlantGardenCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlantGardenCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>* GetRows(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETROWS_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlantGardenCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantGardenCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable, ::miHoYo::HYG::ExcelData::BPlantGardenCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantGardenCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlantGardenCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantGardenCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantGardenCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantGardenCfgTable, ::miHoYo::HYG::ExcelData::BPlantGardenCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTGARDENCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
