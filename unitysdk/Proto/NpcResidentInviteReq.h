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

#define PROTO_NPCRESIDENTINVITEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6814E00)
#define PROTO_NPCRESIDENTINVITEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68152F0)
#define PROTO_NPCRESIDENTINVITEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6815500)
#define PROTO_NPCRESIDENTINVITEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6815630)
#define PROTO_NPCRESIDENTINVITEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6815400)
#define PROTO_NPCRESIDENTINVITEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6815590)
#define PROTO_NPCRESIDENTINVITEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68153C0)
#define PROTO_NPCRESIDENTINVITEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6814FB0)
#define PROTO_NPCRESIDENTINVITEREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6815880)
#define PROTO_NPCRESIDENTINVITEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6814F30)
#define PROTO_NPCRESIDENTINVITEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68153B0)
#define PROTO_NPCRESIDENTINVITEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68151C0)
#define PROTO_NPCRESIDENTINVITEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6815750)
#define PROTO_NPCRESIDENTINVITEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68154B0)
#define PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6815890)
#define PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6814E20)
#define PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6814F70)
#define PROTO_NPCRESIDENTINVITEREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6814E10)
#define PROTO_NPCRESIDENTINVITEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68153D0)
#define PROTO_NPCRESIDENTINVITEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6815850)
#define PROTO_NPCRESIDENTINVITEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68150D0)
#define PROTO_NPCRESIDENTINVITEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6815370)
#define PROTO_NPCRESIDENTINVITEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68151A0)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentInviteReq_TypeDefinitionIndex = 26702;

	class NpcResidentInviteReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentInviteReq_TypeDefinitionIndex)->GetStaticField(0x13AF0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResidentInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcResidentInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentInviteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::NpcResidentInviteReq* CreateInstance()
		{
			return ((::Proto::NpcResidentInviteReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentInviteReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentInviteReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentInviteReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcResidentInviteReq* Clone()
		{
			return ((::Proto::NpcResidentInviteReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentInviteReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentInviteReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTINVITEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
