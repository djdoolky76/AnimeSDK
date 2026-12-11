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

#define PROTO_SCENEPOINTTRANSPORTDONEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F822D0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F82130)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F82900)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6F82480)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F82650)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F82240)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F82990)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F82320)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F825C0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F82700)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F82140)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F82150)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F82600)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F820E0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F822E0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F82440)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F820B0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F822F0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F82830)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F825A0)
#define PROTO_SCENEPOINTTRANSPORTDONEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6F82580)

namespace Proto
{
	inline static constexpr unsigned int ScenePointTransportDoneReq_TypeDefinitionIndex = 35061;

	class ScenePointTransportDoneReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScenePointTransportDoneReq_TypeDefinitionIndex)->GetStaticField(0x1A430, 2);
		}

		::System::Void _ctor(::Proto::ScenePointTransportDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ScenePointTransportDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ScenePointTransportDoneReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ScenePointTransportDoneReq* Clone()
		{
			return ((::Proto::ScenePointTransportDoneReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ScenePointTransportDoneReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScenePointTransportDoneReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ScenePointTransportDoneReq* CreateInstance()
		{
			return ((::Proto::ScenePointTransportDoneReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ScenePointTransportDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScenePointTransportDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ScenePointTransportDoneReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScenePointTransportDoneReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEPOINTTRANSPORTDONEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
