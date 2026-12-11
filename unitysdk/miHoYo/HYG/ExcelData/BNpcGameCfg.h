#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E26B00)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GAMEVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E26BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GAMEVALUE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7E278C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E27550)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7E276C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0x7E27300)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMENAME_OFFSET UNITYSDK_OFFSET(0x7E269C0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x7E27820)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMEVALUE_OFFSET UNITYSDK_OFFSET(0x7E273A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_MODULEID_OFFSET UNITYSDK_OFFSET(0x7E27620)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_TEXTID_GAMENAME_OFFSET UNITYSDK_OFFSET(0x7E26A80)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0x7E26920)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E27810)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E26D00)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E268A0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E26DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E27980)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E26730)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E273E0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E26D10)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E27170)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7E26DF0)
#define MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7E26EB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcGameCfg_TypeDefinitionIndex = 39459;

	struct alignas(4) BNpcGameCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcGameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_tutorialgroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_TUTORIALGROUPID_OFFSET))(this);
		}

		::System::String* get_gamename()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMENAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean gamevalue_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GAMEVALUE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcGameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfg, ::miHoYo::HYG::ExcelData::BNpcGameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_gamename()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_TEXTID_GAMENAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcGameCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A2EB56D92CA5E6F4, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A2EB56D92CA5E6F4, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_gamevalue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMEVALUE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcGameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcGameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcGameCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcGameCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_moduleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_MODULEID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_gameid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMEID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_gametype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GET_GAMETYPE_OFFSET))(this);
		}

		::System::Boolean gamevalue_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_GAMEVALUE_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcGameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcGameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcGameCfg, ::miHoYo::HYG::ExcelData::BNpcGameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCGAMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
