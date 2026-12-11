#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherModeIndexCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F3B00)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65F4880)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x65F3C30)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x65F3D40)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x65F3F10)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65F3C20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65F3BA0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65F3D70)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x65F4670)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F4500)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65F3F20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F4710)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65F3D80)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65F3FF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x65F4170)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65F4370)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65F3E50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherModeIndexCfgTable_TypeDefinitionIndex = 30609;

	struct alignas(4) BWeatherModeIndexCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable, ::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModeIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEINDEXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
