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

#define PROTO_CLIENTTRIGGERAFFAIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7189250)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7189790)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x71896D0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71893D0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71890D0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7189620)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7189B10)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7189610)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71892A0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7189230)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71891F0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7189B20)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71895F0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7189460)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7189180)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7189050)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7189890)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7189260)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7189240)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x71893C0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71895C0)
#define PROTO_CLIENTTRIGGERAFFAIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7189760)
#define PROTO_CLIENTTRIGGERAFFAIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7189A40)
#define PROTO_CLIENTTRIGGERAFFAIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7189570)
#define PROTO_CLIENTTRIGGERAFFAIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71891D0)

namespace Proto
{
	inline static constexpr unsigned int ClientTriggerAffairReq_TypeDefinitionIndex = 36237;

	class ClientTriggerAffairReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientTriggerAffairReq_TypeDefinitionIndex)->GetStaticField(0x13328, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 affairCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ClientTriggerAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientTriggerAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ClientTriggerAffairReq* CreateInstance()
		{
			return ((::Proto::ClientTriggerAffairReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ClientTriggerAffairReq* Clone()
		{
			return ((::Proto::ClientTriggerAffairReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientTriggerAffairReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientTriggerAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClientTriggerAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientTriggerAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_GET_AFFAIRCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ClientTriggerAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientTriggerAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ClientTriggerAffairReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientTriggerAffairReq*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ClientTriggerAffairReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientTriggerAffairReq*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
