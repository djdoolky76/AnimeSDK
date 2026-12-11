#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcConfirmGuestRelationReq; }
namespace System { class String; }

#define PROTO_NPCCONFIRMGUESTRELATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74D3490)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74D34A0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74D3640)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x74D3780)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D3B10)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74D3580)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D3570)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D3DB0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74D3AC0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x74D3FA0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74D3B00)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74D40E0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D33A0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74D38B0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D3BC0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D3FB0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74D3C30)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D4090)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x74D40D0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x74D3AB0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74D4210)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x74D3460)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D3ED0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74D39E0)
#define PROTO_NPCCONFIRMGUESTRELATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74D3C10)

namespace Proto
{
	inline static constexpr unsigned int NpcConfirmGuestRelationRsp_TypeDefinitionIndex = 37789;

	class NpcConfirmGuestRelationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcConfirmGuestRelationRsp_TypeDefinitionIndex)->GetStaticField(0x137E0, 2);
		}
		::Proto::NpcConfirmGuestRelationReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcConfirmGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcConfirmGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcConfirmGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcConfirmGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcConfirmGuestRelationRsp* Clone()
		{
			return ((::Proto::NpcConfirmGuestRelationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcConfirmGuestRelationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::NpcConfirmGuestRelationRsp* CreateInstance()
		{
			return ((::Proto::NpcConfirmGuestRelationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcConfirmGuestRelationReq* get_Req()
		{
			return ((::Proto::NpcConfirmGuestRelationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcConfirmGuestRelationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcConfirmGuestRelationRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Req(::Proto::NpcConfirmGuestRelationReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONRSP_TOSTRING_OFFSET))(this);
		}
	};
}
