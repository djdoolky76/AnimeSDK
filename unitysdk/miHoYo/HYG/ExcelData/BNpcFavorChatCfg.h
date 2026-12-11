#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6833FE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6833510)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68340B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDHIGH_OFFSET UNITYSDK_OFFSET(0x6833080)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDLOW_OFFSET UNITYSDK_OFFSET(0x6833460)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDMEDIUM_OFFSET UNITYSDK_OFFSET(0x68333C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x6833120)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6833A40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_REWARDPOOLID_OFFSET UNITYSDK_OFFSET(0x6834200)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68333B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68335E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6833330)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6833500)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68342A0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6833E40)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6833F10)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68331C0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68338B0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6833D80)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68335F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6833AE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6834410)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFavorChatCfg_TypeDefinitionIndex = 31660;

	struct alignas(4) BNpcFavorChatCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_favoraddhigh()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDHIGH_OFFSET))(this);
		}

		::System::Int32 get_favorlevel()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_favoraddmedium()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDMEDIUM_OFFSET))(this);
		}

		::System::Int32 get_favoraddlow()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_FAVORADDLOW_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcFavorChatCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFavorChatCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFavorChatCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg, ::miHoYo::HYG::ExcelData::BNpcFavorChatCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_rewardpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_GET_REWARDPOOLID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFavorChatCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFavorChatCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFAVORCHATCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
	};
}
