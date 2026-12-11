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

#define PROTO_NPCTRACKERCLEARTOPICRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70970F0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7096C40)
#define PROTO_NPCTRACKERCLEARTOPICRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7097010)
#define PROTO_NPCTRACKERCLEARTOPICRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70974F0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7096E00)
#define PROTO_NPCTRACKERCLEARTOPICRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7096F60)
#define PROTO_NPCTRACKERCLEARTOPICRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70970B0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70973D0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7096D50)
#define PROTO_NPCTRACKERCLEARTOPICRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70975D0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x7097820)
#define PROTO_NPCTRACKERCLEARTOPICRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70976F0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7096DE0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7097100)
#define PROTO_NPCTRACKERCLEARTOPICRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7096D90)
#define PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7096EE0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7097210)
#define PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70976B0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7096ED0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x70970A0)
#define PROTO_NPCTRACKERCLEARTOPICRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7096C10)
#define PROTO_NPCTRACKERCLEARTOPICRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70970C0)
#define PROTO_NPCTRACKERCLEARTOPICRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70975E0)
#define PROTO_NPCTRACKERCLEARTOPICRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7097580)
#define PROTO_NPCTRACKERCLEARTOPICRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7096EB0)

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerClearTopicRsp_TypeDefinitionIndex = 35686;

	class NpcTrackerClearTopicRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerClearTopicRsp_TypeDefinitionIndex)->GetStaticField(0x13D78, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 topicId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcTrackerClearTopicRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTrackerClearTopicRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTrackerClearTopicRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcTrackerClearTopicRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcTrackerClearTopicRsp* CreateInstance()
		{
			return ((::Proto::NpcTrackerClearTopicRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTrackerClearTopicRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcTrackerClearTopicRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcTrackerClearTopicRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerClearTopicRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcTrackerClearTopicRsp* Clone()
		{
			return ((::Proto::NpcTrackerClearTopicRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_GET_TOPICID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERCLEARTOPICRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
