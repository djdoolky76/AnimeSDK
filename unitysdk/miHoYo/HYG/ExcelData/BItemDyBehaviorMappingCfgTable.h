#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemDyBehaviorMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CF6A40)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CF7330)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CF70C0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CF6B60)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CF6C60)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CF6C50)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CF6AE0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CF76D0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CF6D40)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF7400)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF6DE0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CF6F50)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CF6C70)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CF71B0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CF74D0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CF76E0)
#define MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CF6B90)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemDyBehaviorMappingCfgTable_TypeDefinitionIndex = 38766;

	struct alignas(4) BItemDyBehaviorMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemDyBehaviorMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMDYBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
