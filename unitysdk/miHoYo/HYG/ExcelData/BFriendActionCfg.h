#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_ACTIONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x81927E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_ACTIONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8192B60)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8193510)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_FRIENDACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81936B0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_FRIENDACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x8193250)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8193440)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81925F0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x8192740)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0x81925B0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_FRIENDACTIONTAG_OFFSET UNITYSDK_OFFSET(0x8193310)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8193350)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81930D0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8192D90)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8193360)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8193370)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8192C20)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81935E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81930E0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8192910)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8192AA0)
#define MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8192E10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFriendActionCfg_TypeDefinitionIndex = 28025;

	struct alignas(4) BFriendActionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_actionname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_ACTIONNAME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean actionname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_ACTIONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BFriendActionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean actionname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_ACTIONNAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFriendActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_actionid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_ACTIONID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BFriendActionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B3E7C6CB403A533B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BFriendActionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B3E7C6CB403A533B, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFriendActionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFriendActionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean friendactiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_FRIENDACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_friendactiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET_FRIENDACTIONTAG_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFriendActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionCfg, ::miHoYo::HYG::ExcelData::BFriendActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFriendActionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFriendActionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFriendActionCfg, ::miHoYo::HYG::ExcelData::BFriendActionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean friendactiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFRIENDACTIONCFG_FRIENDACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
