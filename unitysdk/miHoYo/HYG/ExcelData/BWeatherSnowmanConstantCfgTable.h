#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherSnowmanConstantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67A5390)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67A56C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67A5EF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67A54F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67A5E10)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67A55E0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67A5460)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67A54E0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67A52F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67A6000)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67A5E20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67A5990)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67A55F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67A5B00)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67A5790)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67A5C80)
#define MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67A5520)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherSnowmanConstantCfgTable_TypeDefinitionIndex = 31612;

	struct alignas(4) BWeatherSnowmanConstantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable, ::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable, ::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherSnowmanConstantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERSNOWMANCONSTANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
