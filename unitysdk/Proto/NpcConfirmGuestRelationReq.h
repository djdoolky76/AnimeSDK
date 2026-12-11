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

#define PROTO_NPCCONFIRMGUESTRELATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82853B0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8285670)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8285880)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8285560)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8285250)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8285140)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8285910)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8285440)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8285010)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8285210)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x8285A00)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x82853C0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x82859F0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8285AD0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8285350)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8285030)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8285300)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8285A10)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8285C00)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8285400)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8285020)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x8285660)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x8285200)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x8285AC0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82853D0)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8285380)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8285920)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8285600)
#define PROTO_NPCCONFIRMGUESTRELATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8284FF0)

namespace Proto
{
	inline static constexpr unsigned int NpcConfirmGuestRelationReq_TypeDefinitionIndex = 28572;

	class NpcConfirmGuestRelationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcConfirmGuestRelationReq_TypeDefinitionIndex)->GetStaticField(0x137D8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::UInt32 relationPrefix_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 relationSuffix_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcConfirmGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcConfirmGuestRelationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RelationSuffix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_RELATIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcConfirmGuestRelationReq* CreateInstance()
		{
			return ((::Proto::NpcConfirmGuestRelationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcConfirmGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RelationSuffix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_RELATIONSUFFIX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcConfirmGuestRelationReq* Clone()
		{
			return ((::Proto::NpcConfirmGuestRelationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_RelationPrefix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_RELATIONPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcConfirmGuestRelationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcConfirmGuestRelationReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcConfirmGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::UInt32 get_RelationPrefix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_GET_RELATIONPREFIX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcConfirmGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcConfirmGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCONFIRMGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
