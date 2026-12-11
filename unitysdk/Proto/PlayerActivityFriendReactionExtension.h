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

#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x700F860)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x700F870)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x700F7A0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x7010040)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700FF70)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x700FBA0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x700FCB0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7010120)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700FEB0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ISNEEDFRIEND_OFFSET UNITYSDK_OFFSET(0x700FCC0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ISNEEDPASSERBY_OFFSET UNITYSDK_OFFSET(0x700FCA0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7010130)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x700FDE0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x700F670)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x700FCD0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700FE20)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x700F910)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x700F9B0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700FE70)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x700FE10)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ISNEEDFRIEND_OFFSET UNITYSDK_OFFSET(0x700FC90)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ISNEEDPASSERBY_OFFSET UNITYSDK_OFFSET(0x700F660)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x700F830)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x700FC60)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7010170)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70100D0)
#define PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x7010020)

namespace Proto
{
	inline static constexpr unsigned int PlayerActivityFriendReactionExtension_TypeDefinitionIndex = 35375;

	class PlayerActivityFriendReactionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerActivityFriendReactionExtension_TypeDefinitionIndex)->GetStaticField(0x11908, 2);
		}
		::System::UInt32 activityId_; // 0x20
		::System::Boolean isNeedFriend_; // 0x24
		::System::Boolean isNeedPasserby_; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerActivityFriendReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsNeedPasserby(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ISNEEDPASSERBY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerActivityFriendReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsNeedFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ISNEEDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNeedPasserby()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ISNEEDPASSERBY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerActivityFriendReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsNeedFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ISNEEDFRIEND_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerActivityFriendReactionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerActivityFriendReactionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerActivityFriendReactionExtension*))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ActivityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_SET_ACTIVITYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerActivityFriendReactionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerActivityFriendReactionExtension*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PlayerActivityFriendReactionExtension* CreateInstance()
		{
			return ((::Proto::PlayerActivityFriendReactionExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayerActivityFriendReactionExtension* Clone()
		{
			return ((::Proto::PlayerActivityFriendReactionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ActivityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_ACTIVITYID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDREACTIONEXTENSION_GET_PARSER_OFFSET))();
		}
	};
}
