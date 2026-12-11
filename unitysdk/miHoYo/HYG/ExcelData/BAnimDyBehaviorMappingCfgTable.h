#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAnimDyBehaviorMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2C8C0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E2CD30)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E2C010)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E2CE00)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E2C6C0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E2C960)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E2C840)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E2C000)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E2C100)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2C6D0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2C3F0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E2CBC0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E2C1A0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E2C270)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E2C4C0)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E2C970)
#define MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E2CB00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAnimDyBehaviorMappingCfgTable_TypeDefinitionIndex = 34737;

	struct alignas(4) BAnimDyBehaviorMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg RowsByKey(::System::String* F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAnimDyBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BANIMDYBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
