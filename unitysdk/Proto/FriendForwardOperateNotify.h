#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendOperateReq; }
namespace System { class String; }

#define PROTO_FRIENDFORWARDOPERATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7FAB0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F80750)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F80120)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F7FD10)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7FBF0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F80520)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F80810)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F7FAC0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7F80340)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F80710)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F7FEC0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F80480)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F80350)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F7FDA0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7FCA0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F80040)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7FED0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F80820)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7F7FBE0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F80330)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F806E0)
#define PROTO_FRIENDFORWARDOPERATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F7FA80)
#define PROTO_FRIENDFORWARDOPERATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F80260)
#define PROTO_FRIENDFORWARDOPERATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F7FE10)
#define PROTO_FRIENDFORWARDOPERATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7FCF0)

namespace Proto
{
	inline static constexpr unsigned int FriendForwardOperateNotify_TypeDefinitionIndex = 39996;

	class FriendForwardOperateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendForwardOperateNotify_TypeDefinitionIndex)->GetStaticField(0x20300, 2);
		}
		::Proto::FriendOperateReq* req_; // 0x20
		::System::UInt32 fromUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FriendForwardOperateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendForwardOperateNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendForwardOperateNotify* CreateInstance()
		{
			return ((::Proto::FriendForwardOperateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FriendForwardOperateNotify* Clone()
		{
			return ((::Proto::FriendForwardOperateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::FriendOperateReq* get_Req()
		{
			return ((::Proto::FriendOperateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendForwardOperateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendForwardOperateNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::FriendOperateReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendOperateReq*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_GET_FROMUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::FriendForwardOperateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendForwardOperateNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendForwardOperateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendForwardOperateNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FriendForwardOperateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendForwardOperateNotify*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendForwardOperateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendForwardOperateNotify*))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDFORWARDOPERATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
