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

#define PROTO_NPCADDTASKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0CD00)
#define PROTO_NPCADDTASKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C0D0B0)
#define PROTO_NPCADDTASKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0C9B0)
#define PROTO_NPCADDTASKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0D620)
#define PROTO_NPCADDTASKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0CC00)
#define PROTO_NPCADDTASKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C0C8F0)
#define PROTO_NPCADDTASKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C0D500)
#define PROTO_NPCADDTASKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0CDD0)
#define PROTO_NPCADDTASKREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6C0D0A0)
#define PROTO_NPCADDTASKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C0D060)
#define PROTO_NPCADDTASKREQ_GET_TALKID_OFFSET UNITYSDK_OFFSET(0x6C0CD20)
#define PROTO_NPCADDTASKREQ_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C0D050)
#define PROTO_NPCADDTASKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C0D010)
#define PROTO_NPCADDTASKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0CAD0)
#define PROTO_NPCADDTASKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0CEF0)
#define PROTO_NPCADDTASKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0CA80)
#define PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0CD30)
#define PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0D240)
#define PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0D5E0)
#define PROTO_NPCADDTASKREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6C0CD10)
#define PROTO_NPCADDTASKREQ_SET_TALKID_OFFSET UNITYSDK_OFFSET(0x6C0D040)
#define PROTO_NPCADDTASKREQ_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C0C8E0)
#define PROTO_NPCADDTASKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C0CA50)
#define PROTO_NPCADDTASKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C0CCD0)
#define PROTO_NPCADDTASKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0D510)
#define PROTO_NPCADDTASKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0D4B0)
#define PROTO_NPCADDTASKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0CCB0)

namespace Proto
{
	inline static constexpr unsigned int NPCAddTaskReq_TypeDefinitionIndex = 33732;

	class NPCAddTaskReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NPCAddTaskReq_TypeDefinitionIndex)->GetStaticField(0x19DE0, 2);
		}
		::System::UInt32 talkID_; // 0x20
		::System::UInt32 taskID_; // 0x24
		::System::UInt32 nPCID_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NPCAddTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCAddTaskReq*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ__CCTOR_OFFSET))();
		}

		::System::Void set_TaskID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NPCAddTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCAddTaskReq*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NPCAddTaskReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NPCAddTaskReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NPCAddTaskReq* CreateInstance()
		{
			return ((::Proto::NPCAddTaskReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NPCID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TalkID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_GET_TALKID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NPCAddTaskReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCAddTaskReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::NPCAddTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NPCAddTaskReq*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TalkID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_SET_TALKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TaskID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_GET_TASKID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NPCID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NPCAddTaskReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NPCAddTaskReq*))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NPCAddTaskReq* Clone()
		{
			return ((::Proto::NPCAddTaskReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCADDTASKREQ_CLONE_OFFSET))(this);
		}
	};
}
