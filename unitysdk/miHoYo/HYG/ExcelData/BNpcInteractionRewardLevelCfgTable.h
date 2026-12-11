#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractionRewardLevelCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6394680)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63942B0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6393D50)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6394A00)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6394A30)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6393CC0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6393CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63944F0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6394960)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6394A40)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6394720)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6394890)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6394380)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6394500)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6393E60)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6394060)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63941F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcInteractionRewardLevelCfgTable_TypeDefinitionIndex = 29270;

	struct alignas(4) BNpcInteractionRewardLevelCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLevelCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLEVELCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
