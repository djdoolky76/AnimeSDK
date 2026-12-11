#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF3880)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7DF2B60)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7DF2C30)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETREWARDLDLIST_OFFSET UNITYSDK_OFFSET(0x7DF3280)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7DF3AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_ITEMLD_OFFSET UNITYSDK_OFFSET(0x7DF2D80)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x7DF3960)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7DF2A00)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_POOLID2_OFFSET UNITYSDK_OFFSET(0x7DF2E20)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_POOLID_OFFSET UNITYSDK_OFFSET(0x7DF3A00)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_REWARDLDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x7DF40E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_SELECTLD_OFFSET UNITYSDK_OFFSET(0x7DF37E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7DF3F60)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7DF3950)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7DF3200)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7DF3080)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF3F70)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF3390)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7DF3E90)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7DF3090)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_REWARDLDLIST_OFFSET UNITYSDK_OFFSET(0x7DF2EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7DF2870)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7DF2AA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DF3460)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DF25D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7DF3BF0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFirstSightCfg_TypeDefinitionIndex = 39370;

	struct alignas(4) BNpcFirstSightCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_itemld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_ITEMLD_OFFSET))(this);
		}

		::System::UInt32 get_poolid2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_POOLID2_OFFSET))(this);
		}

		::System::UInt32 rewardldlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_REWARDLDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFirstSightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFirstSightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFirstSightCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFirstSightCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrewardldlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETREWARDLDLIST_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFirstSightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg, ::miHoYo::HYG::ExcelData::BNpcFirstSightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFirstSightCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::System::UInt32 FA5BA622789C334C, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFirstSightCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA5BA622789C334C, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_itemnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_ITEMNUM_OFFSET))(this);
		}

		::System::UInt32 get_poolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_POOLID_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GETSUBKEY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFirstSightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg, ::miHoYo::HYG::ExcelData::BNpcFirstSightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFirstSightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFirstSightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFirstSightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_selectld()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_SELECTLD_OFFSET))(this);
		}

		::System::Int32 get_rewardldlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFIRSTSIGHTCFG_GET_REWARDLDLISTLENGTH_OFFSET))(this);
		}
	};
}
