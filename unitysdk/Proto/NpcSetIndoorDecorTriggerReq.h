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

#define PROTO_NPCSETINDOORDECORTRIGGERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8049520)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8049370)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8049470)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x8048F10)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80492C0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8048E60)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8049500)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8049030)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0x8049510)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8049460)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8049420)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8048CE0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8048BB0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8048D50)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8048D00)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8049530)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8049150)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8048FF0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x8049400)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x8049410)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80496B0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x80495B0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x80495E0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8048FA0)
#define PROTO_NPCSETINDOORDECORTRIGGERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8048B90)

namespace Proto
{
	inline static constexpr unsigned int NpcSetIndoorDecorTriggerReq_TypeDefinitionIndex = 40468;

	class NpcSetIndoorDecorTriggerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSetIndoorDecorTriggerReq_TypeDefinitionIndex)->GetStaticField(0x13B68, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Boolean enable_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcSetIndoorDecorTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcSetIndoorDecorTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSetIndoorDecorTriggerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSetIndoorDecorTriggerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSetIndoorDecorTriggerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcSetIndoorDecorTriggerReq* Clone()
		{
			return ((::Proto::NpcSetIndoorDecorTriggerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcSetIndoorDecorTriggerReq* CreateInstance()
		{
			return ((::Proto::NpcSetIndoorDecorTriggerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Enable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_SET_ENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSetIndoorDecorTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcSetIndoorDecorTriggerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSetIndoorDecorTriggerReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Enable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_GET_ENABLE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSETINDOORDECORTRIGGERREQ_TOSTRING_OFFSET))(this);
		}
	};
}
