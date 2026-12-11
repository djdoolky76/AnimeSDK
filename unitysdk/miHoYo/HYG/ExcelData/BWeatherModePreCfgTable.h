#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModePreCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AC9260)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AC9A50)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6AC9580)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6AC9E20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AC9E10)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6AC9250)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AC9300)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6AC9BC0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6AC9B20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AC9D40)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AC9BD0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AC9980)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AC9690)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6AC9800)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6AC9380)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AC9000)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6AC9190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherModePreCfgTable_TypeDefinitionIndex = 33274;

	struct alignas(4) BWeatherModePreCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherModePreCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWeatherModePreCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable, ::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable, ::miHoYo::HYG::ExcelData::BWeatherModePreCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
