#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSurfaceControlSeasonCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D80000)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D7FF30)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7D7FC10)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7D804A0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D7FF20)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D80310)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D7FAD0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D80230)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7D805A0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D80640)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D80240)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D804D0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D7F960)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7D80320)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7D7FD20)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D800A0)
#define MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7D7FB50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSurfaceControlSeasonCfgTable_TypeDefinitionIndex = 39083;

	struct alignas(4) BSurfaceControlSeasonCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable, ::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSurfaceControlSeasonCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSURFACECONTROLSEASONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
