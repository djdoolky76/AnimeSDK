#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x699D260)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x699D0B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x699CD70)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x699C880)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x699CCA0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x699D000)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x699CC20)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x699D250)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x699D010)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x699D3D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x699D300)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x699D180)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x699CAB0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x699CE80)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x699C8B0)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x699D540)
#define MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x699CCB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatCfgTable_TypeDefinitionIndex = 32510;

	struct alignas(4) BHabitatCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHabitatCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfgTable, ::miHoYo::HYG::ExcelData::BHabitatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfgTable, ::miHoYo::HYG::ExcelData::BHabitatCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BHabitatCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
