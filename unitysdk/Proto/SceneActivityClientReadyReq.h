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

#define PROTO_SCENEACTIVITYCLIENTREADYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70455E0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7045540)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7045140)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7045630)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7045450)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7044F30)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7045320)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7045200)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70455A0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7045550)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7044FC0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7044E40)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7045400)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70450F0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70455F0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7045560)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70451D0)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7045600)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7045330)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7045500)
#define PROTO_SCENEACTIVITYCLIENTREADYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7045520)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityClientReadyReq_TypeDefinitionIndex = 35492;

	class SceneActivityClientReadyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityClientReadyReq_TypeDefinitionIndex)->GetStaticField(0x1C3C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneActivityClientReadyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityClientReadyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityClientReadyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityClientReadyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityClientReadyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityClientReadyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityClientReadyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SceneActivityClientReadyReq* CreateInstance()
		{
			return ((::Proto::SceneActivityClientReadyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityClientReadyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityClientReadyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneActivityClientReadyReq* Clone()
		{
			return ((::Proto::SceneActivityClientReadyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCLIENTREADYREQ_CLONE_OFFSET))(this);
		}
	};
}
