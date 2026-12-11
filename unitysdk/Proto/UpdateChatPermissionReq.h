#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatPermissionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_UPDATECHATPERMISSIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67C8DB0)
#define PROTO_UPDATECHATPERMISSIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67C93D0)
#define PROTO_UPDATECHATPERMISSIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67C8CF0)
#define PROTO_UPDATECHATPERMISSIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67C9180)
#define PROTO_UPDATECHATPERMISSIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C9300)
#define PROTO_UPDATECHATPERMISSIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67C8C10)
#define PROTO_UPDATECHATPERMISSIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C8E00)
#define PROTO_UPDATECHATPERMISSIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C9460)
#define PROTO_UPDATECHATPERMISSIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67C8CB0)
#define PROTO_UPDATECHATPERMISSIONREQ_GET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x67C93B0)
#define PROTO_UPDATECHATPERMISSIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67C93C0)
#define PROTO_UPDATECHATPERMISSIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C8F90)
#define PROTO_UPDATECHATPERMISSIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67C8B10)
#define PROTO_UPDATECHATPERMISSIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C8E10)
#define PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C8F30)
#define PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67C90C0)
#define PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C9580)
#define PROTO_UPDATECHATPERMISSIONREQ_SET_PERMISSION_OFFSET UNITYSDK_OFFSET(0x67C8DC0)
#define PROTO_UPDATECHATPERMISSIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67C8DD0)
#define PROTO_UPDATECHATPERMISSIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67C8D80)
#define PROTO_UPDATECHATPERMISSIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C8E60)
#define PROTO_UPDATECHATPERMISSIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67C92A0)
#define PROTO_UPDATECHATPERMISSIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67C92E0)

namespace Proto
{
	inline static constexpr unsigned int UpdateChatPermissionReq_TypeDefinitionIndex = 26533;

	class UpdateChatPermissionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateChatPermissionReq_TypeDefinitionIndex)->GetStaticField(0x17260, 2);
		}
		::Proto::ChatPermissionType permission_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateChatPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateChatPermissionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateChatPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Permission(::Proto::ChatPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatPermissionType))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_SET_PERMISSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateChatPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateChatPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateChatPermissionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateChatPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateChatPermissionReq* Clone()
		{
			return ((::Proto::UpdateChatPermissionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::UpdateChatPermissionReq* CreateInstance()
		{
			return ((::Proto::UpdateChatPermissionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ChatPermissionType get_Permission()
		{
			return ((::Proto::ChatPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_GET_PERMISSION_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateChatPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
