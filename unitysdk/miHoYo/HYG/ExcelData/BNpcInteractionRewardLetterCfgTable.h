#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcInteractionRewardLetterCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67519D0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6751270)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6751A70)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6751050)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6751DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6751340)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67511F0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6751E90)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6751DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6751B80)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6751080)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6751860)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6751410)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67516E0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67514E0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6751C50)
#define MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6751350)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcInteractionRewardLetterCfgTable_TypeDefinitionIndex = 31417;

	struct alignas(4) BNpcInteractionRewardLetterCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable, ::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcInteractionRewardLetterCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTERACTIONREWARDLETTERCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
