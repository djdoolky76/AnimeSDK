#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80CDEC0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80CDC30)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x80CDB20)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x80CDD00)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x80CE1D0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80CDD30)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80CDA90)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x80CDB10)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x80CE350)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80CE3F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80CE1E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80CE060)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80CDF90)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x80CDD40)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x80CD640)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80CD840)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x80CD9D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPlantLevelCfgTable_TypeDefinitionIndex = 40704;

	struct alignas(4) BCropPlantLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCropPlantLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable, ::miHoYo::HYG::ExcelData::BCropPlantLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
