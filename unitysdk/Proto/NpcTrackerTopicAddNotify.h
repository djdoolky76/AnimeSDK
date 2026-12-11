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

#define PROTO_NPCTRACKERTOPICADDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x633D270)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x633D4A0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x633DCA0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x633D7F0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633DAF0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x633DBF0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x633D5A0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x633D5F0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x633D260)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x633DD30)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x633DDF0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x633DE40)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x633D990)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x633D880)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633DBA0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x633DD70)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x633D280)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x633D5B0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x633D710)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x633DE00)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x633DE10)
#define PROTO_NPCTRACKERTOPICADDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x633DAC0)
#define PROTO_NPCTRACKERTOPICADDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x633D720)
#define PROTO_NPCTRACKERTOPICADDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x633D480)
#define PROTO_NPCTRACKERTOPICADDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x633D430)

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerTopicAddNotify_TypeDefinitionIndex = 29055;

	class NpcTrackerTopicAddNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerTopicAddNotify_TypeDefinitionIndex)->GetStaticField(0x12B18, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 topicId_; // 0x24

		::System::Void _ctor(::Proto::NpcTrackerTopicAddNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY__CCTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcTrackerTopicAddNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcTrackerTopicAddNotify* Clone()
		{
			return ((::Proto::NpcTrackerTopicAddNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcTrackerTopicAddNotify* CreateInstance()
		{
			return ((::Proto::NpcTrackerTopicAddNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTrackerTopicAddNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTrackerTopicAddNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTrackerTopicAddNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_GET_TOPICID_OFFSET))(this);
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcTrackerTopicAddNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcTrackerTopicAddNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerTopicAddNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERTOPICADDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
