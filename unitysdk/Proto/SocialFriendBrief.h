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

#define PROTO_SOCIALFRIENDBRIEF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E7B30)
#define PROTO_SOCIALFRIENDBRIEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E8160)
#define PROTO_SOCIALFRIENDBRIEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E7F90)
#define PROTO_SOCIALFRIENDBRIEF_CLONE_OFFSET UNITYSDK_OFFSET(0x72E84A0)
#define PROTO_SOCIALFRIENDBRIEF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E7920)
#define PROTO_SOCIALFRIENDBRIEF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E7DD0)
#define PROTO_SOCIALFRIENDBRIEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E8480)
#define PROTO_SOCIALFRIENDBRIEF_GET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x72E7760)
#define PROTO_SOCIALFRIENDBRIEF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E77C0)
#define PROTO_SOCIALFRIENDBRIEF_GET_FRIENDRELATION_OFFSET UNITYSDK_OFFSET(0x72E7DC0)
#define PROTO_SOCIALFRIENDBRIEF_GET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x72E78F0)
#define PROTO_SOCIALFRIENDBRIEF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E8440)
#define PROTO_SOCIALFRIENDBRIEF_GET_UID_OFFSET UNITYSDK_OFFSET(0x72E8490)
#define PROTO_SOCIALFRIENDBRIEF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E83A0)
#define PROTO_SOCIALFRIENDBRIEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E7630)
#define PROTO_SOCIALFRIENDBRIEF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E8230)
#define PROTO_SOCIALFRIENDBRIEF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E7770)
#define PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E79D0)
#define PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E7B40)
#define PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E8100)
#define PROTO_SOCIALFRIENDBRIEF_SET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x72E8150)
#define PROTO_SOCIALFRIENDBRIEF_SET_FRIENDRELATION_OFFSET UNITYSDK_OFFSET(0x72E8430)
#define PROTO_SOCIALFRIENDBRIEF_SET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x72E8140)
#define PROTO_SOCIALFRIENDBRIEF_SET_UID_OFFSET UNITYSDK_OFFSET(0x72E78E0)
#define PROTO_SOCIALFRIENDBRIEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E8370)
#define PROTO_SOCIALFRIENDBRIEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E80D0)
#define PROTO_SOCIALFRIENDBRIEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E82A0)
#define PROTO_SOCIALFRIENDBRIEF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E8530)
#define PROTO_SOCIALFRIENDBRIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x72E7900)

namespace Proto
{
	inline static constexpr unsigned int SocialFriendBrief_TypeDefinitionIndex = 37008;

	class SocialFriendBrief : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialFriendBrief_TypeDefinitionIndex)->GetStaticField(0x1C7D0, 2);
		}
		::Proto::SocialBriefFriendRelationDetail* friendRelation_; // 0x20
		::System::Int64 becomeFriendTime_; // 0x28
		::System::Int64 lastChatTime_; // 0x30
		::System::UInt32 uid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialFriendBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendBrief*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_BecomeFriendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_BECOMEFRIENDTIME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialFriendBrief*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialFriendBrief*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_LastChatTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_LASTCHATTIME_OFFSET))(this);
		}

		static ::Proto::SocialFriendBrief* CreateInstance()
		{
			return ((::Proto::SocialFriendBrief*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialBriefFriendRelationDetail* get_FriendRelation()
		{
			return ((::Proto::SocialBriefFriendRelationDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_FRIENDRELATION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialFriendBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendBrief*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LastChatTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_SET_LASTCHATTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BecomeFriendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_SET_BECOMEFRIENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialFriendBrief*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendBrief*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SocialFriendBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendBrief*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FriendRelation(::Proto::SocialBriefFriendRelationDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_SET_FRIENDRELATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SocialFriendBrief* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialFriendBrief*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_GET_UID_OFFSET))(this);
		}

		::Proto::SocialFriendBrief* Clone()
		{
			return ((::Proto::SocialFriendBrief*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDBRIEF_CLONE_OFFSET))(this);
		}
	};
}
