#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FriendBestieMomentCommentReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FRIENDBESTIEMOMENTCOMMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6328810)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6328820)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6329030)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6329260)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63290D0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6328F60)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x63297B0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_COMMENTID_OFFSET UNITYSDK_OFFSET(0x6329710)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6328A10)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63294C0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63291D0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6328A00)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_UID_OFFSET UNITYSDK_OFFSET(0x6328A20)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63295E0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6329210)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6329300)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6329180)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6328A30)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6328B80)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6329750)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_COMMENTID_OFFSET UNITYSDK_OFFSET(0x63297C0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6328B30)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6329790)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_UID_OFFSET UNITYSDK_OFFSET(0x63297A0)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6329720)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6329490)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6328E90)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6329430)
#define PROTO_FRIENDBESTIEMOMENTCOMMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6328E70)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentComment_TypeDefinitionIndex = 29015;

	class FriendBestieMomentComment : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMomentComment_TypeDefinitionIndex)->GetStaticField(0x12AE8, 2);
		}
		::System::String* content_; // 0x20
		::System::UInt32 uid_; // 0x28
		::System::UInt32 commentId_; // 0x2C
		::Proto::FriendBestieMomentCommentReviewStatus reviewStatus_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendBestieMomentComment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendBestieMomentCommentReviewStatus get_ReviewStatus()
		{
			return ((::Proto::FriendBestieMomentCommentReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_CONTENT_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_UID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMomentComment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FriendBestieMomentComment* CreateInstance()
		{
			return ((::Proto::FriendBestieMomentComment*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FriendBestieMomentComment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FriendBestieMomentComment* Clone()
		{
			return ((::Proto::FriendBestieMomentComment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FriendBestieMomentComment*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentComment*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CommentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_GET_COMMENTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ReviewStatus(::Proto::FriendBestieMomentCommentReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMomentCommentReviewStatus))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FriendBestieMomentComment* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMomentComment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CommentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_SET_COMMENTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMomentComment*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMomentComment*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENTCOMMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
