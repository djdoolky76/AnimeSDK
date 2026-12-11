#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneInteractiveActionRespondReq; }
namespace System { class String; }

#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6561EC0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6561EE0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6561D80)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6562090)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6562500)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6561C10)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65624F0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65619D0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6561950)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6561ED0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6561B90)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6562370)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6562120)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6561BA0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65624A0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65625C0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65621C0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6561990)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6561FB0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65625B0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6561B60)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6562340)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6561FC0)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6561B40)
#define PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6561AF0)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionRespondRsp_TypeDefinitionIndex = 30238;

	class SceneInteractiveActionRespondRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionRespondRsp_TypeDefinitionIndex)->GetStaticField(0x15668, 2);
		}
		::Proto::SceneInteractiveActionRespondReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SceneInteractiveActionRespondRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionRespondRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionRespondRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneInteractiveActionRespondReq* get_Req()
		{
			return ((::Proto::SceneInteractiveActionRespondReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::SceneInteractiveActionRespondReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneInteractiveActionRespondRsp* Clone()
		{
			return ((::Proto::SceneInteractiveActionRespondRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneInteractiveActionRespondRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionRespondRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionRespondRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionRespondRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionRespondRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneInteractiveActionRespondRsp* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionRespondRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONRESPONDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
