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

#define PROTO_RETRIEVEBLUEPRINTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E314D0)
#define PROTO_RETRIEVEBLUEPRINTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E31660)
#define PROTO_RETRIEVEBLUEPRINTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E317C0)
#define PROTO_RETRIEVEBLUEPRINTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6E31E40)
#define PROTO_RETRIEVEBLUEPRINTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E31A10)
#define PROTO_RETRIEVEBLUEPRINTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E31370)
#define PROTO_RETRIEVEBLUEPRINTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E31ED0)
#define PROTO_RETRIEVEBLUEPRINTRSP_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6E314E0)
#define PROTO_RETRIEVEBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E318E0)
#define PROTO_RETRIEVEBLUEPRINTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E31860)
#define PROTO_RETRIEVEBLUEPRINTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E31420)
#define PROTO_RETRIEVEBLUEPRINTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E31D00)
#define PROTO_RETRIEVEBLUEPRINTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E31610)
#define PROTO_RETRIEVEBLUEPRINTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E31260)
#define PROTO_RETRIEVEBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E315C0)
#define PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E31C80)
#define PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E31AC0)
#define PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E318A0)
#define PROTO_RETRIEVEBLUEPRINTRSP_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x6E31E30)
#define PROTO_RETRIEVEBLUEPRINTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6E31A00)
#define PROTO_RETRIEVEBLUEPRINTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E31630)
#define PROTO_RETRIEVEBLUEPRINTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E314A0)
#define PROTO_RETRIEVEBLUEPRINTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E314F0)
#define PROTO_RETRIEVEBLUEPRINTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E31480)
#define PROTO_RETRIEVEBLUEPRINTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6E31430)

namespace Proto
{
	inline static constexpr unsigned int RetrieveBlueprintRsp_TypeDefinitionIndex = 34752;

	class RetrieveBlueprintRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RetrieveBlueprintRsp_TypeDefinitionIndex)->GetStaticField(0x1B3C8, 2);
		}
		::System::UInt64 bpGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::RetrieveBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RetrieveBlueprintRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_GET_BPGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RetrieveBlueprintRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RetrieveBlueprintRsp*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::RetrieveBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RetrieveBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RetrieveBlueprintRsp* CreateInstance()
		{
			return ((::Proto::RetrieveBlueprintRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::RetrieveBlueprintRsp* Clone()
		{
			return ((::Proto::RetrieveBlueprintRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RetrieveBlueprintRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RetrieveBlueprintRsp*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
