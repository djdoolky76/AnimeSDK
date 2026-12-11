#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialBriefFriendRelationDetail; }
namespace System { class String; }

#define PROTO_FRIENDRELATIONCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4E9E0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D4EA00)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D4E4B0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D4E5F0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4E770)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D4E310)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D4E9F0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4DE10)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D4E060)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_GET_RELATION_OFFSET UNITYSDK_OFFSET(0x7D4E9A0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7D4DF80)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D4E170)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4DD90)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D4E2A0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D4DF30)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D4E0B0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D4E830)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D4E730)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_SET_RELATION_OFFSET UNITYSDK_OFFSET(0x7D4E820)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7D4E0A0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D4EAC0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D4E9B0)
#define PROTO_FRIENDRELATIONCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D4DF90)
#define PROTO_FRIENDRELATIONCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D4E680)
#define PROTO_FRIENDRELATIONCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D4E710)

namespace Proto
{
	inline static constexpr unsigned int FriendRelationChangeNotify_TypeDefinitionIndex = 38977;

	class FriendRelationChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRelationChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1F868, 2);
		}
		::Proto::SocialBriefFriendRelationDetail* relation_; // 0x20
		::System::UInt32 targetUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendRelationChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::FriendRelationChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRelationChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRelationChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_GET_TARGETUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FriendRelationChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRelationChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendRelationChangeNotify* Clone()
		{
			return ((::Proto::FriendRelationChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::FriendRelationChangeNotify* CreateInstance()
		{
			return ((::Proto::FriendRelationChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Relation(::Proto::SocialBriefFriendRelationDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_SET_RELATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialBriefFriendRelationDetail* get_Relation()
		{
			return ((::Proto::SocialBriefFriendRelationDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_GET_RELATION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FriendRelationChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRelationChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
