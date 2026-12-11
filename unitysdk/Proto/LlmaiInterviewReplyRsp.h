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

#define PROTO_LLMAIINTERVIEWREPLYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7515E10)
#define PROTO_LLMAIINTERVIEWREPLYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7515E20)
#define PROTO_LLMAIINTERVIEWREPLYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7516440)
#define PROTO_LLMAIINTERVIEWREPLYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7515EA0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7516550)
#define PROTO_LLMAIINTERVIEWREPLYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x75163A0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7516390)
#define PROTO_LLMAIINTERVIEWREPLYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7516140)
#define PROTO_LLMAIINTERVIEWREPLYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7516600)
#define PROTO_LLMAIINTERVIEWREPLYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7516740)
#define PROTO_LLMAIINTERVIEWREPLYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75164D0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7516260)
#define PROTO_LLMAIINTERVIEWREPLYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7515FC0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7515D90)
#define PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75164F0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7515C40)
#define PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7516100)
#define PROTO_LLMAIINTERVIEWREPLYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x75164E0)
#define PROTO_LLMAIINTERVIEWREPLYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7516640)
#define PROTO_LLMAIINTERVIEWREPLYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7515DE0)
#define PROTO_LLMAIINTERVIEWREPLYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7516670)
#define PROTO_LLMAIINTERVIEWREPLYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x75160C0)
#define PROTO_LLMAIINTERVIEWREPLYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7515C20)

namespace Proto
{
	inline static constexpr unsigned int LlmaiInterviewReplyRsp_TypeDefinitionIndex = 37911;

	class LlmaiInterviewReplyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiInterviewReplyRsp_TypeDefinitionIndex)->GetStaticField(0x1DA00, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LlmaiInterviewReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiInterviewReplyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiInterviewReplyRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LlmaiInterviewReplyRsp* Clone()
		{
			return ((::Proto::LlmaiInterviewReplyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LlmaiInterviewReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiInterviewReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiInterviewReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LlmaiInterviewReplyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::LlmaiInterviewReplyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiInterviewReplyRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::LlmaiInterviewReplyRsp* CreateInstance()
		{
			return ((::Proto::LlmaiInterviewReplyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
