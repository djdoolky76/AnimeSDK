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

#define PROTO_NPCRESIDENTMOVEINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63B6810)
#define PROTO_NPCRESIDENTMOVEINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63B71D0)
#define PROTO_NPCRESIDENTMOVEINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63B6FD0)
#define PROTO_NPCRESIDENTMOVEINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63B6950)
#define PROTO_NPCRESIDENTMOVEINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B6BB0)
#define PROTO_NPCRESIDENTMOVEINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63B6E10)
#define PROTO_NPCRESIDENTMOVEINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B7290)
#define PROTO_NPCRESIDENTMOVEINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B6CF0)
#define PROTO_NPCRESIDENTMOVEINREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63B7250)
#define PROTO_NPCRESIDENTMOVEINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63B7060)
#define PROTO_NPCRESIDENTMOVEINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63B70A0)
#define PROTO_NPCRESIDENTMOVEINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B6FC0)
#define PROTO_NPCRESIDENTMOVEINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63B6A70)
#define PROTO_NPCRESIDENTMOVEINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B6C60)
#define PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B67B0)
#define PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63B6EB0)
#define PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B6CB0)
#define PROTO_NPCRESIDENTMOVEINREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x63B6850)
#define PROTO_NPCRESIDENTMOVEINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63B7260)
#define PROTO_NPCRESIDENTMOVEINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63B6820)
#define PROTO_NPCRESIDENTMOVEINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B6880)
#define PROTO_NPCRESIDENTMOVEINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63B6B70)
#define PROTO_NPCRESIDENTMOVEINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63B6860)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveInReq_TypeDefinitionIndex = 29369;

	class NpcResidentMoveInReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveInReq_TypeDefinitionIndex)->GetStaticField(0x130B0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcResidentMoveInReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcResidentMoveInReq* Clone()
		{
			return ((::Proto::NpcResidentMoveInReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcResidentMoveInReq* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveInReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveInReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcResidentMoveInReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveInReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveInReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveInReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveInReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveInReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
