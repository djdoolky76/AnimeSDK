#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BActivitySignInRewardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x710A470)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x710A070)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x710A140)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x710AC40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x710A7F0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x710A7E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x710A510)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x710A060)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x710A3D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x710AC70)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x710A800)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x710A8D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7109F90)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x710A250)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x710AA40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x710A590)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x710A720)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivitySignInRewardCfgTable_TypeDefinitionIndex = 35925;

	struct alignas(4) BActivitySignInRewardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable, ::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable, ::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BActivitySignInRewardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivitySignInRewardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYSIGNINREWARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
