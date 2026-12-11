#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlantingAreaCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E78810)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E78DB0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E78E90)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E78390)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E78AA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E79040)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E788B0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E78E80)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E78FA0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E78C40)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E782C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E78930)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E785C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E78690)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E783C0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E78AB0)
#define MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E78200)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlantingAreaCfgTable_TypeDefinitionIndex = 34896;

	struct alignas(4) BPlantingAreaCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable, ::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BPlantingAreaCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable, ::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlantingAreaCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlantingAreaCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLANTINGAREACFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
