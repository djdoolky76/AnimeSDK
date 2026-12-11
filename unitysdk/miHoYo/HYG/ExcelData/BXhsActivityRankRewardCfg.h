#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6925110)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6925CD0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6924E00)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6924F50)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_LETTERCONFIGID_OFFSET UNITYSDK_OFFSET(0x6925DA0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_RANKBEGIN_OFFSET UNITYSDK_OFFSET(0x6925430)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_RANKEND_OFFSET UNITYSDK_OFFSET(0x6924D50)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_REWARDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6924FF0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_REWARDGROUPID_OFFSET UNITYSDK_OFFSET(0x6925C30)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69257F0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69252B0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6925090)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6924DF0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6925800)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69254D0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69252C0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69251E0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69255A0)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6925730)
#define MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6925970)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsActivityRankRewardCfg_TypeDefinitionIndex = 32199;

	struct alignas(4) BXhsActivityRankRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_rankend()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_RANKEND_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_rewardconfigid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_REWARDCONFIGID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rankbegin()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_RANKBEGIN_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg, ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsActivityRankRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_rewardgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_REWARDGROUPID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_letterconfigid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG_GET_LETTERCONFIGID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSACTIVITYRANKREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
