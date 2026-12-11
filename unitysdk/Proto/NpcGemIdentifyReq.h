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

#define PROTO_NPCGEMIDENTIFYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D8FC10)
#define PROTO_NPCGEMIDENTIFYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D8FE50)
#define PROTO_NPCGEMIDENTIFYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D90140)
#define PROTO_NPCGEMIDENTIFYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D900A0)
#define PROTO_NPCGEMIDENTIFYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D8FFA0)
#define PROTO_NPCGEMIDENTIFYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D8FAD0)
#define PROTO_NPCGEMIDENTIFYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D90390)
#define PROTO_NPCGEMIDENTIFYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D8FD00)
#define PROTO_NPCGEMIDENTIFYREQ_GET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7D90130)
#define PROTO_NPCGEMIDENTIFYREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7D90460)
#define PROTO_NPCGEMIDENTIFYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D8FB80)
#define PROTO_NPCGEMIDENTIFYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D8FBC0)
#define PROTO_NPCGEMIDENTIFYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D8F880)
#define PROTO_NPCGEMIDENTIFYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D8F9C0)
#define PROTO_NPCGEMIDENTIFYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D90050)
#define PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D903A0)
#define PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D901E0)
#define PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D90420)
#define PROTO_NPCGEMIDENTIFYREQ_SET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x7D8FC20)
#define PROTO_NPCGEMIDENTIFYREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7D8F9B0)
#define PROTO_NPCGEMIDENTIFYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D8FE20)
#define PROTO_NPCGEMIDENTIFYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D8FBE0)
#define PROTO_NPCGEMIDENTIFYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D8FC30)
#define PROTO_NPCGEMIDENTIFYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D8F860)
#define PROTO_NPCGEMIDENTIFYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D8F810)

namespace Proto
{
	inline static constexpr unsigned int NpcGemIdentifyReq_TypeDefinitionIndex = 39122;

	class NpcGemIdentifyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGemIdentifyReq_TypeDefinitionIndex)->GetStaticField(0x13910, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::System::UInt32 interactionId_; // 0x28

		::System::Void _ctor(::Proto::NpcGemIdentifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcGemIdentifyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::NpcGemIdentifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InteractionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_SET_INTERACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcGemIdentifyReq* CreateInstance()
		{
			return ((::Proto::NpcGemIdentifyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGemIdentifyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGemIdentifyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcGemIdentifyReq* Clone()
		{
			return ((::Proto::NpcGemIdentifyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_InteractionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_GET_INTERACTIONID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcGemIdentifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGemIdentifyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGemIdentifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGemIdentifyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGEMIDENTIFYREQ_GET_ITEMGUID_OFFSET))(this);
		}
	};
}
