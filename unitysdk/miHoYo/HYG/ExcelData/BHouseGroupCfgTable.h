#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHouseGroupCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6933630)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69342C0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x69341A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6934290)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6933EB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6933750)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69336D0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6933AE0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6934100)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6933F90)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6933EC0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6933D40)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6933560)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6933960)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6933760)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6933AF0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6933C80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseGroupCfgTable_TypeDefinitionIndex = 32242;

	struct alignas(4) BHouseGroupCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable, ::miHoYo::HYG::ExcelData::BHouseGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHouseGroupCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseGroupCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BHouseGroupCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseGroupCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseGroupCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseGroupCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseGroupCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable, ::miHoYo::HYG::ExcelData::BHouseGroupCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseGroupCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHouseGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEGROUPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
