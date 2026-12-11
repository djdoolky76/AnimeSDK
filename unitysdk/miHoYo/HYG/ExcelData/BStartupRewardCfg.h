#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6801170)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6800140)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x67FFF30)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6800820)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6800B20)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x6800EE0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x6800C70)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6800330)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_NEEDTASKCOUNT_OFFSET UNITYSDK_OFFSET(0x6800A80)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0x6800090)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6800080)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6800130)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6800000)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6801090)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x6800200)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6800CB0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6800D70)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68009B0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68010A0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6800F20)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6800690)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68008F0)
#define MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68003D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStartupRewardCfg_TypeDefinitionIndex = 26655;

	struct alignas(4) BStartupRewardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_rewardid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_REWARDID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStartupRewardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStartupRewardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStartupRewardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStartupRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfg, ::miHoYo::HYG::ExcelData::BStartupRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_needtaskcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_NEEDTASKCOUNT_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStartupRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStartupRewardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStartupRewardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStartupRewardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStartupRewardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStartupRewardCfg, ::miHoYo::HYG::ExcelData::BStartupRewardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARTUPREWARDCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
