#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseCobuildCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B9CD30)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B9CFE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6B9CC20)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6B9C680)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B9C5C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B9CFD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B9C3D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B9C5D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6B9C5E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B9CB50)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B9C260)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B9CA80)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B9C450)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6B9C6B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6B9CDD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B9C830)
#define MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6B9C9C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseCobuildCfgTable_TypeDefinitionIndex = 33474;

	struct alignas(4) BHouseCobuildCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseCobuildCfg RowsByKey(::System::UInt32 AF96B496415AE71E)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ROWSBYKEY_OFFSET))(this, AF96B496415AE71E);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable, ::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable, ::miHoYo::HYG::ExcelData::BHouseCobuildCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseCobuildCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BHouseCobuildCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseCobuildCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSECOBUILDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
