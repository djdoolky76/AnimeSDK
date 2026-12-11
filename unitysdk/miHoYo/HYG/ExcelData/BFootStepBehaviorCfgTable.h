#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFootStepBehaviorCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x718FE50)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x718FC10)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x718FF00)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x718FAE0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x718FAA0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x718FEF0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7190010)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x718F440)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x718FAD0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x718FA00)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7190310)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x718FCE0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x718F930)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x718F630)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7190190)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x718F4C0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7190020)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x718F180)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x718F7A0)
#define MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x718F380)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFootStepBehaviorCfgTable_TypeDefinitionIndex = 36253;

	struct alignas(4) BFootStepBehaviorCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, F001312809ED3B48);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable, ::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg>* GetRows(::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETROWS_OFFSET))(this, F001312809ED3B48);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, F001312809ED3B48);
		}

		::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg RowsByKey(::System::UInt32 F001312809ED3B48)
		{
			return ((::miHoYo::HYG::ExcelData::BFootStepBehaviorCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_ROWSBYKEY_OFFSET))(this, F001312809ED3B48);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable, ::miHoYo::HYG::ExcelData::BFootStepBehaviorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFOOTSTEPBEHAVIORCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
