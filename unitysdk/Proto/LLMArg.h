#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LLMArg_ArgOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LLMARG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61EA430)
#define PROTO_LLMARG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61E9CE0)
#define PROTO_LLMARG_CLEARARG_OFFSET UNITYSDK_OFFSET(0x61EACD0)
#define PROTO_LLMARG_CLEAR_OFFSET UNITYSDK_OFFSET(0x61E9FF0)
#define PROTO_LLMARG_CLONE_OFFSET UNITYSDK_OFFSET(0x61EA910)
#define PROTO_LLMARG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EA5D0)
#define PROTO_LLMARG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61EAAF0)
#define PROTO_LLMARG_EQUALS_OFFSET UNITYSDK_OFFSET(0x61EA440)
#define PROTO_LLMARG_GET_ARGCASE_OFFSET UNITYSDK_OFFSET(0x61E9FE0)
#define PROTO_LLMARG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EA7F0)
#define PROTO_LLMARG_GET_ID_OFFSET UNITYSDK_OFFSET(0x61E9C30)
#define PROTO_LLMARG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x61EABC0)
#define PROTO_LLMARG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61EAAB0)
#define PROTO_LLMARG_GET_STR_OFFSET UNITYSDK_OFFSET(0x61E9EE0)
#define PROTO_LLMARG_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x61E9F20)
#define PROTO_LLMARG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61EA6B0)
#define PROTO_LLMARG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61EA4A0)
#define PROTO_LLMARG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EA980)
#define PROTO_LLMARG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61EA450)
#define PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61E99D0)
#define PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EA1A0)
#define PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61EA7B0)
#define PROTO_LLMARG_SET_ID_OFFSET UNITYSDK_OFFSET(0x61E9BD0)
#define PROTO_LLMARG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x61E9980)
#define PROTO_LLMARG_SET_STR_OFFSET UNITYSDK_OFFSET(0x61E9B80)
#define PROTO_LLMARG_SET_TARGET_OFFSET UNITYSDK_OFFSET(0x61E9C00)
#define PROTO_LLMARG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61EA680)
#define PROTO_LLMARG_WRITETO_OFFSET UNITYSDK_OFFSET(0x61EABD0)
#define PROTO_LLMARG__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EAC00)
#define PROTO_LLMARG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61EA090)
#define PROTO_LLMARG__CTOR_OFFSET UNITYSDK_OFFSET(0x61E9960)

namespace Proto
{
	inline static constexpr unsigned int LLMArg_TypeDefinitionIndex = 25985;

	class LLMArg : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMArg_TypeDefinitionIndex)->GetStaticField(0x115B8, 2);
		}
		::System::Object* arg_; // 0x20
		::System::String* name_; // 0x28
		::Proto::LLMArg_ArgOneofCase argCase_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMArg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMArg*))((::PBYTE)hIl2Cpp + PROTO_LLMARG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMARG__CCTOR_OFFSET))();
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_ID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMARG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LLMArg_ArgOneofCase get_ArgCase()
		{
			return ((::Proto::LLMArg_ArgOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_ARGCASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMARG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LLMArg* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMArg*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMArg*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMArg*&))((::PBYTE)hIl2Cpp + PROTO_LLMARG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LLMArg* CreateInstance()
		{
			return ((::Proto::LLMArg*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMARG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LLMArg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMArg*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Target(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMARG_SET_TARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Target()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_TARGET_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LLMArg* Clone()
		{
			return ((::Proto::LLMArg*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_PARSER_OFFSET))();
		}

		::System::Void set_Str(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_SET_STR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::LLMArg*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMArg*&))((::PBYTE)hIl2Cpp + PROTO_LLMARG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::LLMArg* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMArg*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_NAME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMARG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Str()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_GET_STR_OFFSET))(this);
		}

		::System::Void ClearArg()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMARG_CLEARARG_OFFSET))(this);
		}
	};
}
