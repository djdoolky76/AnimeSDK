#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDynamicBehaviorMappingCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FA5560)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FA56D0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FA57A0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FA58B0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FA50A0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FA50B0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FA4CB0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FA4A90)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FA4AA0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FA5490)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FA4F30)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FA5600)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FA4B40)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FA5310)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FA4D30)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FA50C0)
#define MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FA5250)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDynamicBehaviorMappingCfgTable_TypeDefinitionIndex = 40088;

	struct alignas(4) BDynamicBehaviorMappingCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg RowsByKey(::System::String* F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable, ::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDynamicBehaviorMappingCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDYNAMICBEHAVIORMAPPINGCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
