#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcUseItemReq; }
namespace System { class String; }

#define PROTO_NPCUSEITEMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8A7C0)
#define PROTO_NPCUSEITEMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B8AE10)
#define PROTO_NPCUSEITEMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B8A570)
#define PROTO_NPCUSEITEMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6B8AAE0)
#define PROTO_NPCUSEITEMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8AC60)
#define PROTO_NPCUSEITEMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B8A190)
#define PROTO_NPCUSEITEMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8A110)
#define PROTO_NPCUSEITEMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8A3B0)
#define PROTO_NPCUSEITEMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B8AEE0)
#define PROTO_NPCUSEITEMRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6B8A950)
#define PROTO_NPCUSEITEMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B8AC50)
#define PROTO_NPCUSEITEMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B8A9B0)
#define PROTO_NPCUSEITEMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8A4D0)
#define PROTO_NPCUSEITEMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B8A120)
#define PROTO_NPCUSEITEMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8A960)
#define PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8AB70)
#define PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8A7D0)
#define PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8A370)
#define PROTO_NPCUSEITEMRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6B8A7A0)
#define PROTO_NPCUSEITEMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6B8A7B0)
#define PROTO_NPCUSEITEMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B8A0E0)
#define PROTO_NPCUSEITEMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B8ADE0)
#define PROTO_NPCUSEITEMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B8AD10)
#define PROTO_NPCUSEITEMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B8A780)
#define PROTO_NPCUSEITEMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6B8A6B0)

namespace Proto
{
	inline static constexpr unsigned int NpcUseItemRsp_TypeDefinitionIndex = 33425;

	class NpcUseItemRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcUseItemRsp_TypeDefinitionIndex)->GetStaticField(0x19B40, 2);
		}
		::Proto::NpcUseItemReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcUseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcUseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcUseItemRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcUseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcUseItemRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::NpcUseItemReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcUseItemReq*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcUseItemReq* get_Req()
		{
			return ((::Proto::NpcUseItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcUseItemRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcUseItemRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcUseItemRsp* Clone()
		{
			return ((::Proto::NpcUseItemRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::NpcUseItemRsp* CreateInstance()
		{
			return ((::Proto::NpcUseItemRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCUSEITEMRSP_GET_PARSER_OFFSET))();
		}
	};
}
