#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivityCalSignInMakeUpCostCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F25480)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F25B10)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F25BE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F25CF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F257E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F26010)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F25550)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F257D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F260F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F26020)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F25D20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F26190)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F257F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F25E90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F255D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F258C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F25A50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityCalSignInMakeUpCostCfgTable_TypeDefinitionIndex = 39767;

	struct alignas(4) BActivityCalSignInMakeUpCostCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable, ::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCalSignInMakeUpCostCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCALSIGNINMAKEUPCOSTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
