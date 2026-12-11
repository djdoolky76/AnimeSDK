#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BWeatherProbIndexCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x650C1D0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x650C960)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x650C2F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x650C7C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x650BBF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x650C1C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x650C270)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x650CA30)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x650BE50)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x650C7F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x650BC00)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x650C650)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x650BEF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x650BCD0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x650BFC0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x650C400)
#define MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x650C590)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherProbIndexCfgTable_TypeDefinitionIndex = 30031;

	struct alignas(4) BWeatherProbIndexCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable, ::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable, ::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherProbIndexCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERPROBINDEXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
