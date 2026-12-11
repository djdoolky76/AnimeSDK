#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC2920)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FC2850)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FC2740)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FC3350)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FC2E00)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FC2A40)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FC29C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FC3380)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FC2EE0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC2BC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC2A50)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FC2E10)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FC2C90)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FC3040)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FC3390)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FC31C0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FC2F80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerTypeCfgTable_TypeDefinitionIndex = 35208;

	struct alignas(4) BFertilizerTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable, ::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BFertilizerTypeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
