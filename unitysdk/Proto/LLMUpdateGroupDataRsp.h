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

#define PROTO_LLMUPDATEGROUPDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x747FB70)
#define PROTO_LLMUPDATEGROUPDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7480110)
#define PROTO_LLMUPDATEGROUPDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x747F6F0)
#define PROTO_LLMUPDATEGROUPDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x747FBA0)
#define PROTO_LLMUPDATEGROUPDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7480060)
#define PROTO_LLMUPDATEGROUPDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x747FF40)
#define PROTO_LLMUPDATEGROUPDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x747FF30)
#define PROTO_LLMUPDATEGROUPDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747F9B0)
#define PROTO_LLMUPDATEGROUPDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7480020)
#define PROTO_LLMUPDATEGROUPDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x747F780)
#define PROTO_LLMUPDATEGROUPDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x747FE00)
#define PROTO_LLMUPDATEGROUPDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x747FB30)
#define PROTO_LLMUPDATEGROUPDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x747FC30)
#define PROTO_LLMUPDATEGROUPDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x747FDB0)
#define PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x747FAD0)
#define PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x747F790)
#define PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x747FD70)
#define PROTO_LLMUPDATEGROUPDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x747FFE0)
#define PROTO_LLMUPDATEGROUPDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x747FFF0)
#define PROTO_LLMUPDATEGROUPDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x747FB40)
#define PROTO_LLMUPDATEGROUPDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x747F8E0)
#define PROTO_LLMUPDATEGROUPDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x747FD30)
#define PROTO_LLMUPDATEGROUPDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x747FB80)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateGroupDataRsp_TypeDefinitionIndex = 37580;

	class LLMUpdateGroupDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateGroupDataRsp_TypeDefinitionIndex)->GetStaticField(0x1D9E0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LLMUpdateGroupDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::LLMUpdateGroupDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LLMUpdateGroupDataRsp* Clone()
		{
			return ((::Proto::LLMUpdateGroupDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateGroupDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateGroupDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LLMUpdateGroupDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateGroupDataRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateGroupDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LLMUpdateGroupDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::LLMUpdateGroupDataRsp* CreateInstance()
		{
			return ((::Proto::LLMUpdateGroupDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATARSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
