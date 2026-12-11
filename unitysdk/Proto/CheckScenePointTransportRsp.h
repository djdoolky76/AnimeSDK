#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CheckScenePointTransportReq; }
namespace System { class String; }

#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6392FE0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6392EE0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6393190)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6393A20)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6393870)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6393020)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6393BD0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6393AB0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6393480)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6393470)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6393860)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6393720)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63932D0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6393400)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63937C0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6393640)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63934C0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6393BF0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6393BE0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6392FF0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63939F0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6392FB0)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6393920)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6393810)
#define PROTO_CHECKSCENEPOINTTRANSPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6393000)

namespace Proto
{
	inline static constexpr unsigned int CheckScenePointTransportRsp_TypeDefinitionIndex = 29268;

	class CheckScenePointTransportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CheckScenePointTransportRsp_TypeDefinitionIndex)->GetStaticField(0x12C98, 2);
		}
		::Proto::CheckScenePointTransportReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CheckScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CheckScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CheckScenePointTransportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CheckScenePointTransportReq* get_Req()
		{
			return ((::Proto::CheckScenePointTransportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CheckScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CheckScenePointTransportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CheckScenePointTransportRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::CheckScenePointTransportRsp* CreateInstance()
		{
			return ((::Proto::CheckScenePointTransportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CheckScenePointTransportRsp* Clone()
		{
			return ((::Proto::CheckScenePointTransportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CheckScenePointTransportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CheckScenePointTransportRsp*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::CheckScenePointTransportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CheckScenePointTransportReq*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
