#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x661D6C0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x661D810)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x661D420)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x661D1C0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x661D9E0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x661D5F0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x661DB90)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x661D890)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x661D4B0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x661D6F0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x661D730)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x661D4C0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x661D2E0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x661DA90)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x661DB30)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x661DBA0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x661DAF0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x661DAE0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x661D9B0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x661D690)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x661D740)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x661D6D0)
#define PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x661D3E0)

namespace Proto
{
	inline static constexpr unsigned int PlayerLuckyBagDailyTipNotify_TypeDefinitionIndex = 30724;

	class PlayerLuckyBagDailyTipNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLuckyBagDailyTipNotify_TypeDefinitionIndex)->GetStaticField(0x15B18, 2);
		}
		::System::UInt32 groupId_; // 0x20

		::System::Void _ctor(::Proto::PlayerLuckyBagDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuckyBagDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::PlayerLuckyBagDailyTipNotify* Clone()
		{
			return ((::Proto::PlayerLuckyBagDailyTipNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_GROUPID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerLuckyBagDailyTipNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuckyBagDailyTipNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PlayerLuckyBagDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuckyBagDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PlayerLuckyBagDailyTipNotify* CreateInstance()
		{
			return ((::Proto::PlayerLuckyBagDailyTipNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLuckyBagDailyTipNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLuckyBagDailyTipNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerLuckyBagDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLuckyBagDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLuckyBagDailyTipNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLuckyBagDailyTipNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLUCKYBAGDAILYTIPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
