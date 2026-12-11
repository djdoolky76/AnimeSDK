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

#define PROTO_LLMAISTOPDECISIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F18D0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F18E0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F1E90)
#define PROTO_LLMAISTOPDECISIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66F1AD0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F1D80)
#define PROTO_LLMAISTOPDECISIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F1C90)
#define PROTO_LLMAISTOPDECISIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F18C0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x66F1E80)
#define PROTO_LLMAISTOPDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F14B0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F2060)
#define PROTO_LLMAISTOPDECISIONNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x66F1AC0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_GET_STOPTIME_OFFSET UNITYSDK_OFFSET(0x66F2100)
#define PROTO_LLMAISTOPDECISIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F20A0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F1F30)
#define PROTO_LLMAISTOPDECISIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F1B70)
#define PROTO_LLMAISTOPDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F1E30)
#define PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F1330)
#define PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F15D0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F1470)
#define PROTO_LLMAISTOPDECISIONNOTIFY_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x66F1460)
#define PROTO_LLMAISTOPDECISIONNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x66F1410)
#define PROTO_LLMAISTOPDECISIONNOTIFY_SET_STOPTIME_OFFSET UNITYSDK_OFFSET(0x66F20F0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F21E0)
#define PROTO_LLMAISTOPDECISIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F1D50)
#define PROTO_LLMAISTOPDECISIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F2110)
#define PROTO_LLMAISTOPDECISIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F18A0)
#define PROTO_LLMAISTOPDECISIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66F1840)

namespace Proto
{
	inline static constexpr unsigned int LlmaiStopDecisionNotify_TypeDefinitionIndex = 31160;

	class LlmaiStopDecisionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiStopDecisionNotify_TypeDefinitionIndex)->GetStaticField(0x16650, 2);
		}
		::System::String* reason_; // 0x20
		::System::UInt64 decisionId_; // 0x28
		::System::UInt64 stopTime_; // 0x30

		::System::Void _ctor(::Proto::LlmaiStopDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiStopDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LlmaiStopDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiStopDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_Reason()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_GET_REASON_OFFSET))(this);
		}

		::Proto::LlmaiStopDecisionNotify* Clone()
		{
			return ((::Proto::LlmaiStopDecisionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LlmaiStopDecisionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiStopDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LlmaiStopDecisionNotify* CreateInstance()
		{
			return ((::Proto::LlmaiStopDecisionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_GET_DECISIONID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiStopDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiStopDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LlmaiStopDecisionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiStopDecisionNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StopTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_SET_STOPTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiStopDecisionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiStopDecisionNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_StopTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_GET_STOPTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAISTOPDECISIONNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
