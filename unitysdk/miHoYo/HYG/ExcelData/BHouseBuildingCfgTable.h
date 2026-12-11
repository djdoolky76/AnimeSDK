#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseBuildingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x810D1B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x810D340)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x810D250)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x810D9E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x810D0C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x810D660)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x810CE20)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x810D0D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x810CEA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810DA10)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x810D670)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x810D0E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x810CCB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x810CF40)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x810D7E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x810D410)
#define MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x810D5A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseBuildingCfgTable_TypeDefinitionIndex = 27690;

	struct alignas(4) BHouseBuildingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseBuildingCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseBuildingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable, ::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseBuildingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseBuildingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable, ::miHoYo::HYG::ExcelData::BHouseBuildingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEBUILDINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
