#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StarMessageReplyReq; }
namespace System { class String; }

#define PROTO_STARMESSAGEREPLYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8280C30)
#define PROTO_STARMESSAGEREPLYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82812D0)
#define PROTO_STARMESSAGEREPLYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8280C40)
#define PROTO_STARMESSAGEREPLYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82810E0)
#define PROTO_STARMESSAGEREPLYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8280DD0)
#define PROTO_STARMESSAGEREPLYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8280EA0)
#define PROTO_STARMESSAGEREPLYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82810D0)
#define PROTO_STARMESSAGEREPLYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8280A20)
#define PROTO_STARMESSAGEREPLYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8281600)
#define PROTO_STARMESSAGEREPLYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x82812B0)
#define PROTO_STARMESSAGEREPLYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8281090)
#define PROTO_STARMESSAGEREPLYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8281720)
#define PROTO_STARMESSAGEREPLYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8280B40)
#define PROTO_STARMESSAGEREPLYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8281170)
#define PROTO_STARMESSAGEREPLYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8280D80)
#define PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8281640)
#define PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8281470)
#define PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82809E0)
#define PROTO_STARMESSAGEREPLYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x82812C0)
#define PROTO_STARMESSAGEREPLYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82815F0)
#define PROTO_STARMESSAGEREPLYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82810A0)
#define PROTO_STARMESSAGEREPLYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8280C00)
#define PROTO_STARMESSAGEREPLYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x82813A0)
#define PROTO_STARMESSAGEREPLYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82811E0)
#define PROTO_STARMESSAGEREPLYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8280E80)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyRsp_TypeDefinitionIndex = 28562;

	class StarMessageReplyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyRsp_TypeDefinitionIndex)->GetStaticField(0x1E1B0, 2);
		}
		::Proto::StarMessageReplyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessageReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StarMessageReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageReplyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageReplyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::StarMessageReplyRsp* CreateInstance()
		{
			return ((::Proto::StarMessageReplyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarMessageReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarMessageReplyRsp* Clone()
		{
			return ((::Proto::StarMessageReplyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_CLONE_OFFSET))(this);
		}

		::Proto::StarMessageReplyReq* get_Req()
		{
			return ((::Proto::StarMessageReplyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StarMessageReplyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyReq*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarMessageReplyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReplyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
