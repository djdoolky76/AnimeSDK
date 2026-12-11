#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67316E0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6731E90)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67312F0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6730F50)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6731C20)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6731A90)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67316F0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6731940)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6731E50)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x6731C10)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6731E40)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67317E0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67315C0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6731040)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6731400)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6731D10)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6731450)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6731CD0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_SET_POINTGUID_OFFSET UNITYSDK_OFFSET(0x67317D0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6731FA0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6731A60)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6731910)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6731700)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6731230)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67312D0)

namespace Proto
{
	inline static constexpr unsigned int CheckScenePointTransportReq_TypeDefinitionIndex = 31323;

	class CheckScenePointTransportReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckScenePointTransportReq_TypeDefinitionIndex)->GetStaticField(0x168B0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 pointGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CheckScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CheckScenePointTransportReq* Clone()
		{
			return ((::Proto::CheckScenePointTransportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::CheckScenePointTransportReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CheckScenePointTransportReq*&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CheckScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CheckScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CheckScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PointGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_SET_POINTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CheckScenePointTransportReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PointGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_POINTGUID_OFFSET))(this);
		}

		static ::Proto::CheckScenePointTransportReq* CreateInstance()
		{
			return ((::Proto::CheckScenePointTransportReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CheckScenePointTransportReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportReq*&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
