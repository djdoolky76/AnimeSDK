#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCE670)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCE510)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCE3C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FCF070)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FCE110)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x7FCF140)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x7FCEAA0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FCE260)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_NEEDTASKCOUNT_OFFSET UNITYSDK_OFFSET(0x7FCE5D0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x7FCF250)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FCF300)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCF2F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FCE490)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FCEBA0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FCEBB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FCEAE0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCF310)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCF180)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FCECE0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FCE930)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FCE7A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FCE300)
#define MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FCEDB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketStartUpRewardCfg_TypeDefinitionIndex = 40199;

	struct alignas(4) BMarketStartUpRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_needtaskcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_NEEDTASKCOUNT_OFFSET))(this);
		}

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg, ::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketStartUpRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETSTARTUPREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
