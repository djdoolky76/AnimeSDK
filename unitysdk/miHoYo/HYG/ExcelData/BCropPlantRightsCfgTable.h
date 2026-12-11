#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropPlantRightsCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E47FB0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E47BF0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E47AE0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E478B0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E481E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E47F90)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E47D90)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E47FA0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E48080)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E48360)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E47CC0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E484D0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E481F0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E47E10)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E478E0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E485A0)
#define MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E48120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropPlantRightsCfgTable_TypeDefinitionIndex = 27369;

	struct alignas(4) BCropPlantRightsCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantRightsCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantRightsCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable, ::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropPlantRightsCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantRightsCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable, ::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropPlantRightsCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPPLANTRIGHTSCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
