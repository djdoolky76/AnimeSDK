#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x74BEA80)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74BDF20)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x74BE030)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x74BDFF0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x74BE860)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74BE780)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x74BE4B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x74BE020)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x74BE870)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74BE790)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74BE340)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74BE910)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74BE530)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74BE600)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x74BE140)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74BEB50)
#define MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x74BEC20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorGroupCfgTable_TypeDefinitionIndex = 37736;

	struct alignas(4) BColorGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfgTable, ::miHoYo::HYG::ExcelData::BColorGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BColorGroupCfg RowsByKey(::System::UInt32 F259327ED316C676)
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F259327ED316C676);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfgTable, ::miHoYo::HYG::ExcelData::BColorGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BColorGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
