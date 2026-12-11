#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_AWARDICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFA2F0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_AWARDICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EF9CA0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFA7D0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7EFA560)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7EFA940)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_AWARDICON_OFFSET UNITYSDK_OFFSET(0x7EFA6F0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_AWARD_OFFSET UNITYSDK_OFFSET(0x7EF9D60)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7EFA250)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x7EF98E0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7EFA8A0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_SCORELEVEL_OFFSET UNITYSDK_OFFSET(0x7EFACE0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0x7EFA730)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7EFAD80)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7EFAC00)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7EF9C20)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7EFA420)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EFA430)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7EF99F0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EFAC10)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7EFAA90)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7EF9AB0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7EF9920)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7EFA0C0)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7EFA630)
#define MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7EF9E00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFishIslandRewardCfg_TypeDefinitionIndex = 39673;

	struct alignas(4) BFishIslandRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg, ::miHoYo::HYG::ExcelData::BFishIslandRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean awardicon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_AWARDICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_award()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_AWARD_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFishIslandRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean awardicon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_AWARDICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_awardicon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_AWARDICON_OFFSET))(this);
		}

		::System::UInt32 get_scoretype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_SCORETYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_RANK_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFishIslandRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFishIslandRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFishIslandRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFishIslandRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFishIslandRewardCfg, ::miHoYo::HYG::ExcelData::BFishIslandRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_scorelevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET_SCORELEVEL_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFISHISLANDREWARDCFG_GET___BB_OFFSET))(this);
		}
	};
}
