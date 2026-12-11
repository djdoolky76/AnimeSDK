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

#define PROTO_PLAYERINVITEGATHERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x737DFD0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x737E210)
#define PROTO_PLAYERINVITEGATHERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x737E120)
#define PROTO_PLAYERINVITEGATHERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x737E510)
#define PROTO_PLAYERINVITEGATHERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737E410)
#define PROTO_PLAYERINVITEGATHERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x737DED0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x737E4C0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737DCB0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x737E630)
#define PROTO_PLAYERINVITEGATHERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x737E4D0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x737DFF0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x737DFE0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x737DDD0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737DC20)
#define PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x737E290)
#define PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x737E2F0)
#define PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737DC70)
#define PROTO_PLAYERINVITEGATHERNOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x737E400)
#define PROTO_PLAYERINVITEGATHERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x737DF70)
#define PROTO_PLAYERINVITEGATHERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x737DFA0)
#define PROTO_PLAYERINVITEGATHERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x737DB50)
#define PROTO_PLAYERINVITEGATHERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x737E1F0)
#define PROTO_PLAYERINVITEGATHERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x737E1B0)

namespace Proto
{
	inline static constexpr unsigned int PlayerInviteGatherNotify_TypeDefinitionIndex = 37047;

	class PlayerInviteGatherNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerInviteGatherNotify_TypeDefinitionIndex)->GetStaticField(0x1DF78, 2);
		}
		::System::UInt32 ownerUid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerInviteGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInviteGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerInviteGatherNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerInviteGatherNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerInviteGatherNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInviteGatherNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerInviteGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInviteGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerInviteGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInviteGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerInviteGatherNotify* CreateInstance()
		{
			return ((::Proto::PlayerInviteGatherNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerInviteGatherNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerInviteGatherNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::PlayerInviteGatherNotify* Clone()
		{
			return ((::Proto::PlayerInviteGatherNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERINVITEGATHERNOTIFY_GET_OWNERUID_OFFSET))(this);
		}
	};
}
