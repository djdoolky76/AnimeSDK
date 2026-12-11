#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlyCtSelReq; }
namespace System { class String; }

#define PROTO_PLYCTSELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC3040)
#define PROTO_PLYCTSELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EC3220)
#define PROTO_PLYCTSELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EC34D0)
#define PROTO_PLYCTSELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EC3050)
#define PROTO_PLYCTSELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC3630)
#define PROTO_PLYCTSELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EC32F0)
#define PROTO_PLYCTSELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC3980)
#define PROTO_PLYCTSELRSP_GET_CREATREQ_OFFSET UNITYSDK_OFFSET(0x7EC36E0)
#define PROTO_PLYCTSELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC3700)
#define PROTO_PLYCTSELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EC39F0)
#define PROTO_PLYCTSELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EC39E0)
#define PROTO_PLYCTSELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EC3850)
#define PROTO_PLYCTSELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC2C40)
#define PROTO_PLYCTSELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EC30E0)
#define PROTO_PLYCTSELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC2BF0)
#define PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC2CE0)
#define PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC2E90)
#define PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC39A0)
#define PROTO_PLYCTSELRSP_SET_CREATREQ_OFFSET UNITYSDK_OFFSET(0x7EC36F0)
#define PROTO_PLYCTSELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EC3990)
#define PROTO_PLYCTSELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EC3820)
#define PROTO_PLYCTSELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EC3010)
#define PROTO_PLYCTSELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EC2DC0)
#define PROTO_PLYCTSELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EC3610)
#define PROTO_PLYCTSELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EC3150)

namespace Proto
{
	inline static constexpr unsigned int PlyCtSelRsp_TypeDefinitionIndex = 39551;

	class PlyCtSelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlyCtSelRsp_TypeDefinitionIndex)->GetStaticField(0x1EF18, 2);
		}
		::Proto::PlyCtSelReq* creatReq_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlyCtSelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelRsp*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlyCtSelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlyCtSelRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PlyCtSelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelRsp*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlyCtSelRsp* Clone()
		{
			return ((::Proto::PlyCtSelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlyCtSelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::PlyCtSelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelRsp*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlyCtSelRsp* CreateInstance()
		{
			return ((::Proto::PlyCtSelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlyCtSelReq* get_CreatReq()
		{
			return ((::Proto::PlyCtSelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_GET_CREATREQ_OFFSET))(this);
		}

		::System::Void set_CreatReq(::Proto::PlyCtSelReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlyCtSelReq*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_SET_CREATREQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlyCtSelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlyCtSelRsp*))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLYCTSELRSP_GET_PARSER_OFFSET))();
		}
	};
}
