#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateChatPermissionReq; }
namespace System { class String; }

#define PROTO_UPDATECHATPERMISSIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBE980)
#define PROTO_UPDATECHATPERMISSIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FBF480)
#define PROTO_UPDATECHATPERMISSIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FBEE70)
#define PROTO_UPDATECHATPERMISSIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FBF280)
#define PROTO_UPDATECHATPERMISSIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBF560)
#define PROTO_UPDATECHATPERMISSIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FBEAE0)
#define PROTO_UPDATECHATPERMISSIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FBE970)
#define PROTO_UPDATECHATPERMISSIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBECE0)
#define PROTO_UPDATECHATPERMISSIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FBF240)
#define PROTO_UPDATECHATPERMISSIONRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7FBF6B0)
#define PROTO_UPDATECHATPERMISSIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FBF550)
#define PROTO_UPDATECHATPERMISSIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FBF610)
#define PROTO_UPDATECHATPERMISSIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBF350)
#define PROTO_UPDATECHATPERMISSIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FBEA70)
#define PROTO_UPDATECHATPERMISSIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBEC50)
#define PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBE990)
#define PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBEFB0)
#define PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBECA0)
#define PROTO_UPDATECHATPERMISSIONRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7FBF310)
#define PROTO_UPDATECHATPERMISSIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FBF230)
#define PROTO_UPDATECHATPERMISSIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FBF130)
#define PROTO_UPDATECHATPERMISSIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FBF320)
#define PROTO_UPDATECHATPERMISSIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FBF160)
#define PROTO_UPDATECHATPERMISSIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FBEE50)
#define PROTO_UPDATECHATPERMISSIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBEE00)

namespace Proto
{
	inline static constexpr unsigned int UpdateChatPermissionRsp_TypeDefinitionIndex = 40156;

	class UpdateChatPermissionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateChatPermissionRsp_TypeDefinitionIndex)->GetStaticField(0x17270, 2);
		}
		::Proto::UpdateChatPermissionReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::UpdateChatPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::UpdateChatPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateChatPermissionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateChatPermissionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateChatPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateChatPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_GET_PARSER_OFFSET))();
		}

		::Proto::UpdateChatPermissionRsp* Clone()
		{
			return ((::Proto::UpdateChatPermissionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::UpdateChatPermissionReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::UpdateChatPermissionRsp* CreateInstance()
		{
			return ((::Proto::UpdateChatPermissionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UpdateChatPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateChatPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateChatPermissionReq* get_Req()
		{
			return ((::Proto::UpdateChatPermissionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONRSP_GET_REQ_OFFSET))(this);
		}
	};
}
