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

#define PROTO_NPCSETGUESTRELATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63B9EB0)
#define PROTO_NPCSETGUESTRELATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63B9EC0)
#define PROTO_NPCSETGUESTRELATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63B98F0)
#define PROTO_NPCSETGUESTRELATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63BA120)
#define PROTO_NPCSETGUESTRELATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B95B0)
#define PROTO_NPCSETGUESTRELATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63B9830)
#define PROTO_NPCSETGUESTRELATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63BA0D0)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B9710)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63BA380)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63BA0E0)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x63B9590)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x63B9520)
#define PROTO_NPCSETGUESTRELATIONREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x63B9980)
#define PROTO_NPCSETGUESTRELATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63BA240)
#define PROTO_NPCSETGUESTRELATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B9560)
#define PROTO_NPCSETGUESTRELATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63B9CC0)
#define PROTO_NPCSETGUESTRELATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B9660)
#define PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B9DD0)
#define PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63B9990)
#define PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B96D0)
#define PROTO_NPCSETGUESTRELATIONREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63B95A0)
#define PROTO_NPCSETGUESTRELATIONREQ_SET_RELATIONPREFIX_OFFSET UNITYSDK_OFFSET(0x63BA230)
#define PROTO_NPCSETGUESTRELATIONREQ_SET_RELATIONSUFFIX_OFFSET UNITYSDK_OFFSET(0x63BA370)
#define PROTO_NPCSETGUESTRELATIONREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x63BA220)
#define PROTO_NPCSETGUESTRELATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63B9530)
#define PROTO_NPCSETGUESTRELATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63B9E80)
#define PROTO_NPCSETGUESTRELATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B9450)
#define PROTO_NPCSETGUESTRELATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63BA1C0)
#define PROTO_NPCSETGUESTRELATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63B96B0)

namespace Proto
{
	inline static constexpr unsigned int NpcSetGuestRelationReq_TypeDefinitionIndex = 29377;

	class NpcSetGuestRelationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetGuestRelationReq_TypeDefinitionIndex)->GetStaticField(0x130B8, 2);
		}
		::System::UInt32 targetUid_; // 0x20
		::System::UInt32 relationSuffix_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 relationPrefix_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSetGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RelationSuffix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_RELATIONSUFFIX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcSetGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RelationPrefix()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_RELATIONPREFIX_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcSetGuestRelationReq* CreateInstance()
		{
			return ((::Proto::NpcSetGuestRelationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcSetGuestRelationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcSetGuestRelationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetGuestRelationReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_PARSER_OFFSET))();
		}

		::Proto::NpcSetGuestRelationReq* Clone()
		{
			return ((::Proto::NpcSetGuestRelationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetGuestRelationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetGuestRelationReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RelationPrefix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_SET_RELATIONPREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_RelationSuffix(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_SET_RELATIONSUFFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETGUESTRELATIONREQ_GET_NPCCFGID_OFFSET))(this);
		}
	};
}
