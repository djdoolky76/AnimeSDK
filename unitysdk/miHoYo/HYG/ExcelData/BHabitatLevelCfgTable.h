#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHabitatLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ED13D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7ED1B10)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7ED1BE0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7ED1A40)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7ED1CF0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7ED1250)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7ED1100)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7ED16C0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7ED1A70)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7ED1260)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7ED1180)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7ED16D0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7ED1030)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7ED0EB0)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7ED1840)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7ED1470)
#define MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7ED1600)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHabitatLevelCfgTable_TypeDefinitionIndex = 39578;

	struct alignas(4) BHabitatLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BHabitatLevelCfg RowsByKey(::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, B87F71C1D8C0A03E);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable, ::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable, ::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BHabitatLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHabitatLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHabitatLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHABITATLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
