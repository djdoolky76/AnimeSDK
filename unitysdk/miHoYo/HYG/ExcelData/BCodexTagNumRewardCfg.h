#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E7F30)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68E7780)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68E8550)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x68E8000)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x68E7D90)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x68E7850)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_REWARDSHOWTYPE_OFFSET UNITYSDK_OFFSET(0x68E7B40)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_SPECIALREWARDPIC_OFFSET UNITYSDK_OFFSET(0x68E8180)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x68E7E30)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68E81C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68E8810)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68E7BE0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68E8170)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E8A20)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68E80A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68E8820)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68E86A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_SPECIALREWARDPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E7C60)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_SPECIALREWARDPIC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68E8490)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E88F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68E7E70)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68E78F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68E7A80)
#define MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68E81D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexTagNumRewardCfg_TypeDefinitionIndex = 32078;

	struct alignas(4) BCodexTagNumRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_randompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_RANDOMPOOLID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_rewardshowtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_REWARDSHOWTYPE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean specialrewardpic_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_SPECIALREWARDPIC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_NUM_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_TAG_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_specialrewardpic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET_SPECIALREWARDPIC_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean specialrewardpic_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_SPECIALREWARDPIC_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg, ::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTagNumRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTAGNUMREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
