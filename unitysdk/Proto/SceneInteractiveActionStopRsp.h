#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneInteractiveActionStopReq; }
namespace System { class String; }

#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7377EC0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7377F40)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7377B30)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7378340)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7378140)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73779C0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73782E0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7377800)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7378300)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x73782D0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7377F30)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7378010)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7377920)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7377CB0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7377D30)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73781F0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7377680)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7377C70)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7377D20)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73782F0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7377F00)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7377ED0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7377D80)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7377EA0)
#define PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7377E50)

namespace Proto
{
	inline static constexpr unsigned int SceneInteractiveActionStopRsp_TypeDefinitionIndex = 27342;

	class SceneInteractiveActionStopRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneInteractiveActionStopRsp_TypeDefinitionIndex)->GetStaticField(0x1A420, 2);
		}
		::Proto::SceneInteractiveActionStopReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneInteractiveActionStopRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneInteractiveActionStopRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneInteractiveActionStopRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneInteractiveActionStopRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::SceneInteractiveActionStopReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInteractiveActionStopReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneInteractiveActionStopRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneInteractiveActionStopRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneInteractiveActionStopRsp* CreateInstance()
		{
			return ((::Proto::SceneInteractiveActionStopRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneInteractiveActionStopReq* get_Req()
		{
			return ((::Proto::SceneInteractiveActionStopReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneInteractiveActionStopRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneInteractiveActionStopRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_GET_PARSER_OFFSET))();
		}

		::Proto::SceneInteractiveActionStopRsp* Clone()
		{
			return ((::Proto::SceneInteractiveActionStopRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINTERACTIVEACTIONSTOPRSP_CLONE_OFFSET))(this);
		}
	};
}
