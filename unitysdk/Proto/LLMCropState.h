#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LLMCropState_Types_WaterStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LLMCROPSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A112B0)
#define PROTO_LLMCROPSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A10B40)
#define PROTO_LLMCROPSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A10CE0)
#define PROTO_LLMCROPSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A11380)
#define PROTO_LLMCROPSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A112D0)
#define PROTO_LLMCROPSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A11040)
#define PROTO_LLMCROPSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A10B10)
#define PROTO_LLMCROPSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A11150)
#define PROTO_LLMCROPSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A10F00)
#define PROTO_LLMCROPSTATE_GET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6A112C0)
#define PROTO_LLMCROPSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A114E0)
#define PROTO_LLMCROPSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A10DD0)
#define PROTO_LLMCROPSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A10F40)
#define PROTO_LLMCROPSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A10BD0)
#define PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A10D70)
#define PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A10C20)
#define PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A11110)
#define PROTO_LLMCROPSTATE_SET_WATERSTATUS_OFFSET UNITYSDK_OFFSET(0x6A11270)
#define PROTO_LLMCROPSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A110E0)
#define PROTO_LLMCROPSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A11280)
#define PROTO_LLMCROPSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A10A40)
#define PROTO_LLMCROPSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A114A0)
#define PROTO_LLMCROPSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A10B20)

namespace Proto
{
	inline static constexpr unsigned int LLMCropState_TypeDefinitionIndex = 32825;

	class LLMCropState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMCropState_TypeDefinitionIndex)->GetStaticField(0x18B00, 2);
		}
		::Proto::LLMCropState_Types_WaterStatus waterStatus_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMCropState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LLMCropState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMCropState*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMCropState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMCropState*&))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::LLMCropState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState*&))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_WaterStatus(::Proto::LLMCropState_Types_WaterStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState_Types_WaterStatus))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_SET_WATERSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LLMCropState_Types_WaterStatus get_WaterStatus()
		{
			return ((::Proto::LLMCropState_Types_WaterStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_GET_WATERSTATUS_OFFSET))(this);
		}

		static ::Proto::LLMCropState* CreateInstance()
		{
			return ((::Proto::LLMCropState*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LLMCropState* Clone()
		{
			return ((::Proto::LLMCropState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMCropState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LLMCropState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState*))((::PBYTE)hIl2Cpp + PROTO_LLMCROPSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
