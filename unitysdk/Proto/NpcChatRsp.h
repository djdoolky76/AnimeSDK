#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcChatReq; }
namespace System { class String; }

#define PROTO_NPCCHATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67F3920)
#define PROTO_NPCCHATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67F3DB0)
#define PROTO_NPCCHATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67F37B0)
#define PROTO_NPCCHATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x67F44E0)
#define PROTO_NPCCHATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F3AE0)
#define PROTO_NPCCHATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67F4210)
#define PROTO_NPCCHATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F3E80)
#define PROTO_NPCCHATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F3970)
#define PROTO_NPCCHATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67F3FD0)
#define PROTO_NPCCHATRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x67F3E90)
#define PROTO_NPCCHATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67F43F0)
#define PROTO_NPCCHATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67F3EA0)
#define PROTO_NPCCHATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F3BC0)
#define PROTO_NPCCHATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67F41A0)
#define PROTO_NPCCHATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F3A90)
#define PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F4400)
#define PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67F4010)
#define PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F3930)
#define PROTO_NPCCHATRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x67F4190)
#define PROTO_NPCCHATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67F3BB0)
#define PROTO_NPCCHATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67F4640)
#define PROTO_NPCCHATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67F38F0)
#define PROTO_NPCCHATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F3CE0)
#define PROTO_NPCCHATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67F3B90)
#define PROTO_NPCCHATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67F4570)

namespace Proto
{
	inline static constexpr unsigned int NpcChatRsp_TypeDefinitionIndex = 26636;

	class NpcChatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatRsp_TypeDefinitionIndex)->GetStaticField(0x137B8, 2);
		}
		::Proto::NpcChatReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcChatRsp* CreateInstance()
		{
			return ((::Proto::NpcChatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcChatReq* get_Req()
		{
			return ((::Proto::NpcChatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::NpcChatReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcChatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcChatRsp* Clone()
		{
			return ((::Proto::NpcChatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
