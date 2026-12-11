#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCaptureLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x826E710)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x826E560)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x826E7B0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x826EB00)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x826E640)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x826E630)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x826E1F0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x826EAF0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x826E8C0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x826EB30)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x826E080)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x826E3F0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x826DFB0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x826E270)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x826DDB0)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x826E960)
#define MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x826E650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCaptureLevelCfgTable_TypeDefinitionIndex = 28515;

	struct alignas(4) BCaptureLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BCaptureLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCaptureLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable, ::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCaptureLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCaptureLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCaptureLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable, ::miHoYo::HYG::ExcelData::BCaptureLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCAPTURELEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
