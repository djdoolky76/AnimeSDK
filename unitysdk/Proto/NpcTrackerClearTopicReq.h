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

#define PROTO_NPCTRACKERCLEARTOPICREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEC820)
#define PROTO_NPCTRACKERCLEARTOPICREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FEC830)
#define PROTO_NPCTRACKERCLEARTOPICREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FEC950)
#define PROTO_NPCTRACKERCLEARTOPICREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FECD10)
#define PROTO_NPCTRACKERCLEARTOPICREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FECC10)
#define PROTO_NPCTRACKERCLEARTOPICREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FEC8B0)
#define PROTO_NPCTRACKERCLEARTOPICREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FED170)
#define PROTO_NPCTRACKERCLEARTOPICREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FECA70)
#define PROTO_NPCTRACKERCLEARTOPICREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FEC9E0)
#define PROTO_NPCTRACKERCLEARTOPICREQ_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x7FECA20)
#define PROTO_NPCTRACKERCLEARTOPICREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FED180)
#define PROTO_NPCTRACKERCLEARTOPICREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FECF70)
#define PROTO_NPCTRACKERCLEARTOPICREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FECE30)
#define PROTO_NPCTRACKERCLEARTOPICREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FECCC0)
#define PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FECB90)
#define PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FED1C0)
#define PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FECA30)
#define PROTO_NPCTRACKERCLEARTOPICREQ_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x7FED2D0)
#define PROTO_NPCTRACKERCLEARTOPICREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FED190)
#define PROTO_NPCTRACKERCLEARTOPICREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FEC7F0)
#define PROTO_NPCTRACKERCLEARTOPICREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FED0A0)
#define PROTO_NPCTRACKERCLEARTOPICREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FECF30)
#define PROTO_NPCTRACKERCLEARTOPICREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FECBF0)

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerClearTopicReq_TypeDefinitionIndex = 40281;

	class NpcTrackerClearTopicReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerClearTopicReq_TypeDefinitionIndex)->GetStaticField(0x13D70, 2);
		}
		::System::UInt32 topicId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcTrackerClearTopicReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTrackerClearTopicReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_GET_TOPICID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcTrackerClearTopicReq* CreateInstance()
		{
			return ((::Proto::NpcTrackerClearTopicReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcTrackerClearTopicReq* Clone()
		{
			return ((::Proto::NpcTrackerClearTopicReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcTrackerClearTopicReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcTrackerClearTopicReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTrackerClearTopicReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcTrackerClearTopicReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicReq*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTrackerClearTopicReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTrackerClearTopicReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICREQ_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
