#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_ArgsOneofCase.h"
#include "unitysdk/Proto/LlmaiDecisionStateReq_Types_LLMActionState.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LLMArg; }
namespace Proto { class LlmaiQueryResultArgs; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LLMAIDECISIONSTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CED460)
#define PROTO_LLMAIDECISIONSTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CEE550)
#define PROTO_LLMAIDECISIONSTATEREQ_CLEARARGS_OFFSET UNITYSDK_OFFSET(0x6CED340)
#define PROTO_LLMAIDECISIONSTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CEDDA0)
#define PROTO_LLMAIDECISIONSTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CEE1E0)
#define PROTO_LLMAIDECISIONSTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CEDFF0)
#define PROTO_LLMAIDECISIONSTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CEDA20)
#define PROTO_LLMAIDECISIONSTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CEE8C0)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_ARGSCASE_OFFSET UNITYSDK_OFFSET(0x6CEED50)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x6CEEA70)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CED7C0)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_EXTRAARGS_OFFSET UNITYSDK_OFFSET(0x6CED350)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x6CEF190)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CEE8D0)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_QUERYRESULT_OFFSET UNITYSDK_OFFSET(0x6CED700)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6CEE540)
#define PROTO_LLMAIDECISIONSTATEREQ_GET_STATE_OFFSET UNITYSDK_OFFSET(0x6CED8E0)
#define PROTO_LLMAIDECISIONSTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CEE940)
#define PROTO_LLMAIDECISIONSTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CED470)
#define PROTO_LLMAIDECISIONSTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CEE270)
#define PROTO_LLMAIDECISIONSTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CEE190)
#define PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CEEA80)
#define PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CEED60)
#define PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CED780)
#define PROTO_LLMAIDECISIONSTATEREQ_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x6CEDFE0)
#define PROTO_LLMAIDECISIONSTATEREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x6CEE8B0)
#define PROTO_LLMAIDECISIONSTATEREQ_SET_QUERYRESULT_OFFSET UNITYSDK_OFFSET(0x6CED760)
#define PROTO_LLMAIDECISIONSTATEREQ_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6CED6B0)
#define PROTO_LLMAIDECISIONSTATEREQ_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6CEED40)
#define PROTO_LLMAIDECISIONSTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CEE910)
#define PROTO_LLMAIDECISIONSTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CED430)
#define PROTO_LLMAIDECISIONSTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CED8F0)
#define PROTO_LLMAIDECISIONSTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CEE2E0)
#define PROTO_LLMAIDECISIONSTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CED360)

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionStateReq_TypeDefinitionIndex = 34283;

	class LlmaiDecisionStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionStateReq_TypeDefinitionIndex)->GetStaticField(0x1AC20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMArg*>** StaticGet__repeated_extraArgs_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMArg*>**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionStateReq_TypeDefinitionIndex)->GetStaticField(0x1AC28, 2);
		}
		::System::String* reason_; // 0x20
		::System::Object* args_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>* extraArgs_; // 0x30
		::System::UInt64 decisionId_; // 0x38
		::System::UInt64 npcGuid_; // 0x40
		::Proto::LlmaiDecisionStateReq_ArgsOneofCase argsCase_; // 0x48
		::Proto::LlmaiDecisionStateReq_Types_LLMActionState state_; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LlmaiDecisionStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearArgs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_CLEARARGS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>* get_ExtraArgs()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_EXTRAARGS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::LlmaiDecisionStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LlmaiDecisionStateReq_Types_LLMActionState get_State()
		{
			return ((::Proto::LlmaiDecisionStateReq_Types_LLMActionState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_STATE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiDecisionStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LlmaiDecisionStateReq* CreateInstance()
		{
			return ((::Proto::LlmaiDecisionStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LlmaiDecisionStateReq* Clone()
		{
			return ((::Proto::LlmaiDecisionStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_CLONE_OFFSET))(this);
		}

		::System::String* get_Reason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_REASON_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LlmaiDecisionStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Reason(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LlmaiDecisionStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiDecisionStateReq*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LlmaiQueryResultArgs* get_QueryResult()
		{
			return ((::Proto::LlmaiQueryResultArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_QUERYRESULT_OFFSET))(this);
		}

		::System::Void set_QueryResult(::Proto::LlmaiQueryResultArgs* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiQueryResultArgs*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_SET_QUERYRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_DECISIONID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_State(::Proto::LlmaiDecisionStateReq_Types_LLMActionState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateReq_Types_LLMActionState))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LlmaiDecisionStateReq_ArgsOneofCase get_ArgsCase()
		{
			return ((::Proto::LlmaiDecisionStateReq_ArgsOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_ARGSCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiDecisionStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiDecisionStateReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_NpcGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATEREQ_GET_NPCGUID_OFFSET))(this);
		}
	};
}
