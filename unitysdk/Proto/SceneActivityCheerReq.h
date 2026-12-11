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

#define PROTO_SCENEACTIVITYCHEERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x627B9B0)
#define PROTO_SCENEACTIVITYCHEERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x627B9C0)
#define PROTO_SCENEACTIVITYCHEERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x627BDD0)
#define PROTO_SCENEACTIVITYCHEERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x627BCA0)
#define PROTO_SCENEACTIVITYCHEERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627C150)
#define PROTO_SCENEACTIVITYCHEERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x627BBE0)
#define PROTO_SCENEACTIVITYCHEERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x627C200)
#define PROTO_SCENEACTIVITYCHEERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627BEE0)
#define PROTO_SCENEACTIVITYCHEERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x627BE60)
#define PROTO_SCENEACTIVITYCHEERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x627C000)
#define PROTO_SCENEACTIVITYCHEERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x627BDC0)
#define PROTO_SCENEACTIVITYCHEERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x627BAF0)
#define PROTO_SCENEACTIVITYCHEERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x627B9D0)
#define PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x627B930)
#define PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x627C210)
#define PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627BEA0)
#define PROTO_SCENEACTIVITYCHEERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x627BC70)
#define PROTO_SCENEACTIVITYCHEERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x627B980)
#define PROTO_SCENEACTIVITYCHEERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x627BA20)
#define PROTO_SCENEACTIVITYCHEERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x627C130)
#define PROTO_SCENEACTIVITYCHEERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x627BDA0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityCheerReq_TypeDefinitionIndex = 26279;

	class SceneActivityCheerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityCheerReq_TypeDefinitionIndex)->GetStaticField(0x12400, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneActivityCheerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityCheerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityCheerReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SceneActivityCheerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneActivityCheerReq* Clone()
		{
			return ((::Proto::SceneActivityCheerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityCheerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityCheerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneActivityCheerReq* CreateInstance()
		{
			return ((::Proto::SceneActivityCheerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityCheerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityCheerReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
