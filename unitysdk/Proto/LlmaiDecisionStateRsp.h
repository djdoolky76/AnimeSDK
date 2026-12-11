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

#define PROTO_LLMAIDECISIONSTATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F7AFA0)
#define PROTO_LLMAIDECISIONSTATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F7B690)
#define PROTO_LLMAIDECISIONSTATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F7AEE0)
#define PROTO_LLMAIDECISIONSTATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6F7B2E0)
#define PROTO_LLMAIDECISIONSTATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F7B070)
#define PROTO_LLMAIDECISIONSTATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F7B710)
#define PROTO_LLMAIDECISIONSTATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F7AFE0)
#define PROTO_LLMAIDECISIONSTATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F7B1C0)
#define PROTO_LLMAIDECISIONSTATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F7AEA0)
#define PROTO_LLMAIDECISIONSTATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F7B170)
#define PROTO_LLMAIDECISIONSTATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F7AE90)
#define PROTO_LLMAIDECISIONSTATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F7AD60)
#define PROTO_LLMAIDECISIONSTATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F7B400)
#define PROTO_LLMAIDECISIONSTATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F7B120)
#define PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F7AFF0)
#define PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F7B540)
#define PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F7B180)
#define PROTO_LLMAIDECISIONSTATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6F7B880)
#define PROTO_LLMAIDECISIONSTATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F7AFB0)
#define PROTO_LLMAIDECISIONSTATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F7AF70)
#define PROTO_LLMAIDECISIONSTATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F7B7B0)
#define PROTO_LLMAIDECISIONSTATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F7B500)
#define PROTO_LLMAIDECISIONSTATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6F7B050)

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionStateRsp_TypeDefinitionIndex = 35048;

	class LlmaiDecisionStateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionStateRsp_TypeDefinitionIndex)->GetStaticField(0x1B878, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LlmaiDecisionStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::LlmaiDecisionStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LlmaiDecisionStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmaiDecisionStateRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LlmaiDecisionStateRsp* CreateInstance()
		{
			return ((::Proto::LlmaiDecisionStateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LlmaiDecisionStateRsp* Clone()
		{
			return ((::Proto::LlmaiDecisionStateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmaiDecisionStateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmaiDecisionStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::LlmaiDecisionStateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LlmaiDecisionStateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmaiDecisionStateRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONSTATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
