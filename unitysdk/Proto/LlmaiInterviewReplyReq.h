#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiInterviewReplyReq_Types_Action.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LLMAIINTERVIEWREPLYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6955D10)
#define PROTO_LLMAIINTERVIEWREPLYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6955B30)
#define PROTO_LLMAIINTERVIEWREPLYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6955F90)
#define PROTO_LLMAIINTERVIEWREPLYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x69564F0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6956300)
#define PROTO_LLMAIINTERVIEWREPLYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6955EA0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x69563B0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x6956580)
#define PROTO_LLMAIINTERVIEWREPLYREQ_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x6955B20)
#define PROTO_LLMAIINTERVIEWREPLYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69565D0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6955F50)
#define PROTO_LLMAIINTERVIEWREPLYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69563C0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6955CB0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6955D90)
#define PROTO_LLMAIINTERVIEWREPLYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6956030)
#define PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69566F0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6956150)
#define PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6956590)
#define PROTO_LLMAIINTERVIEWREPLYREQ_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x6955CD0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x69562F0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69562C0)
#define PROTO_LLMAIINTERVIEWREPLYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6955CE0)
#define PROTO_LLMAIINTERVIEWREPLYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6956080)
#define PROTO_LLMAIINTERVIEWREPLYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6955D70)
#define PROTO_LLMAIINTERVIEWREPLYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6955D20)

namespace Proto
{
	inline static constexpr unsigned int LlmaiInterviewReplyReq_TypeDefinitionIndex = 32339;

	class LlmaiInterviewReplyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiInterviewReplyReq_TypeDefinitionIndex)->GetStaticField(0x183C0, 2);
		}
		::Proto::LlmaiInterviewReplyReq_Types_Action action_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 decisionId_; // 0x28

		::System::Void _ctor(::Proto::LlmaiInterviewReplyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_GET_DECISIONID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LlmaiInterviewReplyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Action(::Proto::LlmaiInterviewReplyReq_Types_Action E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq_Types_Action))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LlmaiInterviewReplyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiInterviewReplyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiInterviewReplyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiInterviewReplyReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LlmaiInterviewReplyReq* CreateInstance()
		{
			return ((::Proto::LlmaiInterviewReplyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::LlmaiInterviewReplyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiInterviewReplyReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::LlmaiInterviewReplyReq* Clone()
		{
			return ((::Proto::LlmaiInterviewReplyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_CLONE_OFFSET))(this);
		}

		::Proto::LlmaiInterviewReplyReq_Types_Action get_Action()
		{
			return ((::Proto::LlmaiInterviewReplyReq_Types_Action(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_GET_ACTION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
