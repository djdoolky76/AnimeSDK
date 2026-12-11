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

#define PROTO_NPCRESETORIGINALOUTFITSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82A0DA0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82A0E60)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82A0A70)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82A0B00)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A1130)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82A09D0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82A1360)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A11E0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82A0D70)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82A08C0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82A0EE0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A0D60)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82A0C20)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82A0DB0)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82A1300)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82A1010)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82A1370)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x82A1120)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82A0E00)
#define PROTO_NPCRESETORIGINALOUTFITSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82A0E30)
#define PROTO_NPCRESETORIGINALOUTFITSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82A0900)
#define PROTO_NPCRESETORIGINALOUTFITSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82A0D20)
#define PROTO_NPCRESETORIGINALOUTFITSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82A0D80)

namespace Proto
{
	inline static constexpr unsigned int NpcResetOriginalOutfitsReq_TypeDefinitionIndex = 28617;

	class NpcResetOriginalOutfitsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResetOriginalOutfitsReq_TypeDefinitionIndex)->GetStaticField(0x13AE0, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResetOriginalOutfitsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcResetOriginalOutfitsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcResetOriginalOutfitsReq* Clone()
		{
			return ((::Proto::NpcResetOriginalOutfitsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcResetOriginalOutfitsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResetOriginalOutfitsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResetOriginalOutfitsReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcResetOriginalOutfitsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcResetOriginalOutfitsReq* CreateInstance()
		{
			return ((::Proto::NpcResetOriginalOutfitsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcResetOriginalOutfitsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
