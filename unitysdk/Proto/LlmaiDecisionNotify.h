#pragma once
#include "unitysdk/unitysdk.h"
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
namespace Proto { class LLMDecisionData; }
namespace System { class String; }

#define PROTO_LLMAIDECISIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8E860)
#define PROTO_LLMAIDECISIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A8E870)
#define PROTO_LLMAIDECISIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A8ED20)
#define PROTO_LLMAIDECISIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A8F2C0)
#define PROTO_LLMAIDECISIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8E3B0)
#define PROTO_LLMAIDECISIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A8EA50)
#define PROTO_LLMAIDECISIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A8F500)
#define PROTO_LLMAIDECISIONNOTIFY_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x6A8F510)
#define PROTO_LLMAIDECISIONNOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6A8E720)
#define PROTO_LLMAIDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8E290)
#define PROTO_LLMAIDECISIONNOTIFY_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A8E990)
#define PROTO_LLMAIDECISIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A8F650)
#define PROTO_LLMAIDECISIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A8F520)
#define PROTO_LLMAIDECISIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8E660)
#define PROTO_LLMAIDECISIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A8F350)
#define PROTO_LLMAIDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A8E540)
#define PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A8F3C0)
#define PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A8EF20)
#define PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A8E9D0)
#define PROTO_LLMAIDECISIONNOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6A8F0F0)
#define PROTO_LLMAIDECISIONNOTIFY_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A8EA10)
#define PROTO_LLMAIDECISIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A8E9A0)
#define PROTO_LLMAIDECISIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A8EA20)
#define PROTO_LLMAIDECISIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8E730)
#define PROTO_LLMAIDECISIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A8F100)
#define PROTO_LLMAIDECISIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8E590)

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionNotify_TypeDefinitionIndex = 33160;

	class LlmaiDecisionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionNotify_TypeDefinitionIndex)->GetStaticField(0x19018, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMArg*>** StaticGet__repeated_args_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMArg*>**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionNotify_TypeDefinitionIndex)->GetStaticField(0x19020, 2);
		}
		::Proto::LLMDecisionData* data_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>* args_; // 0x28
		::System::UInt32 npcId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LlmaiDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::LlmaiDecisionNotify* CreateInstance()
		{
			return ((::Proto::LlmaiDecisionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::LlmaiDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LLMDecisionData* get_Data()
		{
			return ((::Proto::LLMDecisionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_GET_NPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Data(::Proto::LLMDecisionData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMDecisionData*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LlmaiDecisionNotify* Clone()
		{
			return ((::Proto::LlmaiDecisionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LlmaiDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>* get_Args()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMArg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_GET_ARGS_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LlmaiDecisionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiDecisionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
