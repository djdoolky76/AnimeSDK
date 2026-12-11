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

#define PROTO_LLMREMOVEDECISIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70A5C00)
#define PROTO_LLMREMOVEDECISIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70A5420)
#define PROTO_LLMREMOVEDECISIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70A5650)
#define PROTO_LLMREMOVEDECISIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70A5750)
#define PROTO_LLMREMOVEDECISIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A5AA0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70A5CF0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A5640)
#define PROTO_LLMREMOVEDECISIONNOTIFY_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x70A5740)
#define PROTO_LLMREMOVEDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A5980)
#define PROTO_LLMREMOVEDECISIONNOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x70A56F0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70A5700)
#define PROTO_LLMREMOVEDECISIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70A5DA0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A5C90)
#define PROTO_LLMREMOVEDECISIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70A57E0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A5B50)
#define PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A5C10)
#define PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70A5ED0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A5940)
#define PROTO_LLMREMOVEDECISIONNOTIFY_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x70A5BC0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x70A5CB0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70A5CC0)
#define PROTO_LLMREMOVEDECISIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70A5BD0)
#define PROTO_LLMREMOVEDECISIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A5570)
#define PROTO_LLMREMOVEDECISIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70A58F0)
#define PROTO_LLMREMOVEDECISIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70A5BA0)

namespace Proto
{
	inline static constexpr unsigned int LLMRemoveDecisionNotify_TypeDefinitionIndex = 35705;

	class LLMRemoveDecisionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMRemoveDecisionNotify_TypeDefinitionIndex)->GetStaticField(0x1C890, 2);
		}
		::System::UInt64 decisionId_; // 0x20
		::System::UInt32 npcId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMRemoveDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMRemoveDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMRemoveDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMRemoveDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_GET_NPCID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_GET_DECISIONID_OFFSET))(this);
		}

		::Proto::LLMRemoveDecisionNotify* Clone()
		{
			return ((::Proto::LLMRemoveDecisionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::LLMRemoveDecisionNotify* CreateInstance()
		{
			return ((::Proto::LLMRemoveDecisionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::LLMRemoveDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMRemoveDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMRemoveDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMRemoveDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LLMRemoveDecisionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMRemoveDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMRemoveDecisionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMRemoveDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMREMOVEDECISIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
