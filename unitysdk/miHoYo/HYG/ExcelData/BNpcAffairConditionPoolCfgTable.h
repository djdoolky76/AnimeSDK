#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcAffairConditionPoolCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CC0E30)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CC0600)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6CC0D20)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6CC07A0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CC0950)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CC0940)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CC0580)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CC10D0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6CC10E0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CC0960)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CC06D0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CC0AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CC07D0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6CC0BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6CC0ED0)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CC1180)
#define MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6CC1310)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcAffairConditionPoolCfgTable_TypeDefinitionIndex = 34203;

	struct alignas(4) BNpcAffairConditionPoolCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable, ::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcAffairConditionPoolCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCAFFAIRCONDITIONPOOLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
