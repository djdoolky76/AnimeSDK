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

#define PROTO_FRIENDADDMOMENTCOMMENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB1870)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FB16A0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FB1A00)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FB2090)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB1410)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FB1930)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FB1530)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7FB1880)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB1580)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x7FB1B80)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FB13D0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7FB1890)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FB2140)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB18A0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FB1CF0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FB14C0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FB1AA0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FB1E20)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FB1540)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x7FB18E0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x7FB13C0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x7FB2130)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FB1B90)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FB1840)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FB1BC0)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FB1510)
#define PROTO_FRIENDADDMOMENTCOMMENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FB1C90)

namespace Proto
{
	inline static constexpr unsigned int FriendAddMomentCommentReq_TypeDefinitionIndex = 40116;

	class FriendAddMomentCommentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendAddMomentCommentReq_TypeDefinitionIndex)->GetStaticField(0x20188, 2);
		}
		::System::String* content_; // 0x20
		::System::UInt64 momentGuid_; // 0x28
		::System::UInt32 targetUid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FriendAddMomentCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::FriendAddMomentCommentReq* CreateInstance()
		{
			return ((::Proto::FriendAddMomentCommentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendAddMomentCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendAddMomentCommentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendAddMomentCommentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendAddMomentCommentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_CONTENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendAddMomentCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendAddMomentCommentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendAddMomentCommentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddMomentCommentReq*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendAddMomentCommentReq* Clone()
		{
			return ((::Proto::FriendAddMomentCommentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDMOMENTCOMMENTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
