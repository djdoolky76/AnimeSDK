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

#define PROTO_LLMENTERSCENEAREARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64B27D0)
#define PROTO_LLMENTERSCENEAREARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64B3210)
#define PROTO_LLMENTERSCENEAREARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B2DB0)
#define PROTO_LLMENTERSCENEAREARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64B2F70)
#define PROTO_LLMENTERSCENEAREARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B27E0)
#define PROTO_LLMENTERSCENEAREARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B2B50)
#define PROTO_LLMENTERSCENEAREARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B2C50)
#define PROTO_LLMENTERSCENEAREARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B2900)
#define PROTO_LLMENTERSCENEAREARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B32C0)
#define PROTO_LLMENTERSCENEAREARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64B3110)
#define PROTO_LLMENTERSCENEAREARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64B3130)
#define PROTO_LLMENTERSCENEAREARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B2E40)
#define PROTO_LLMENTERSCENEAREARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B2A50)
#define PROTO_LLMENTERSCENEAREARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64B2890)
#define PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B2BF0)
#define PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B2C60)
#define PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B30D0)
#define PROTO_LLMENTERSCENEAREARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64B3120)
#define PROTO_LLMENTERSCENEAREARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B2A20)
#define PROTO_LLMENTERSCENEAREARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64B3290)
#define PROTO_LLMENTERSCENEAREARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B3140)
#define PROTO_LLMENTERSCENEAREARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B3090)
#define PROTO_LLMENTERSCENEAREARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64B28E0)

namespace Proto
{
	inline static constexpr unsigned int LLMEntersceneAreaRsp_TypeDefinitionIndex = 29780;

	class LLMEntersceneAreaRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMEntersceneAreaRsp_TypeDefinitionIndex)->GetStaticField(0x14CB0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMEntersceneAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMEntersceneAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LLMEntersceneAreaRsp* CreateInstance()
		{
			return ((::Proto::LLMEntersceneAreaRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LLMEntersceneAreaRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMEntersceneAreaRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LLMEntersceneAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMEntersceneAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMEntersceneAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMEntersceneAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::LLMEntersceneAreaRsp* Clone()
		{
			return ((::Proto::LLMEntersceneAreaRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::LLMEntersceneAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMEntersceneAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMEntersceneAreaRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMEntersceneAreaRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTERSCENEAREARSP_GET_PARSER_OFFSET))();
		}
	};
}
