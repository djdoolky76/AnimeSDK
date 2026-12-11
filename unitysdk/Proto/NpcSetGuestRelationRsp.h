#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSetGuestRelationReq; }
namespace System { class String; }

#define PROTO_NPCSETGUESTRELATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6469010)
#define PROTO_NPCSETGUESTRELATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64694D0)
#define PROTO_NPCSETGUESTRELATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6468990)
#define PROTO_NPCSETGUESTRELATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6468AE0)
#define PROTO_NPCSETGUESTRELATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6469420)
#define PROTO_NPCSETGUESTRELATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64687A0)
#define PROTO_NPCSETGUESTRELATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6468AD0)
#define PROTO_NPCSETGUESTRELATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6468C80)
#define PROTO_NPCSETGUESTRELATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64693E0)
#define PROTO_NPCSETGUESTRELATIONRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6468DA0)
#define PROTO_NPCSETGUESTRELATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6469020)
#define PROTO_NPCSETGUESTRELATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6469130)
#define PROTO_NPCSETGUESTRELATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6469060)
#define PROTO_NPCSETGUESTRELATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6468730)
#define PROTO_NPCSETGUESTRELATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6468DE0)
#define PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6468E50)
#define PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6469260)
#define PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6468C40)
#define PROTO_NPCSETGUESTRELATIONRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6468F30)
#define PROTO_NPCSETGUESTRELATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6469120)
#define PROTO_NPCSETGUESTRELATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6468DB0)
#define PROTO_NPCSETGUESTRELATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6469030)
#define PROTO_NPCSETGUESTRELATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6468F40)
#define PROTO_NPCSETGUESTRELATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6468E30)
#define PROTO_NPCSETGUESTRELATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6468B70)

namespace Proto
{
	inline static constexpr unsigned int NpcSetGuestRelationRsp_TypeDefinitionIndex = 29635;

	class NpcSetGuestRelationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetGuestRelationRsp_TypeDefinitionIndex)->GetStaticField(0x13B60, 2);
		}
		::Proto::NpcSetGuestRelationReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcSetGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcSetGuestRelationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcSetGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcSetGuestRelationRsp* Clone()
		{
			return ((::Proto::NpcSetGuestRelationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcSetGuestRelationReq* get_Req()
		{
			return ((::Proto::NpcSetGuestRelationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetGuestRelationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetGuestRelationRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::NpcSetGuestRelationReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcSetGuestRelationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcSetGuestRelationRsp* CreateInstance()
		{
			return ((::Proto::NpcSetGuestRelationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
