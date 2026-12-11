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

#define PROTO_RETRIEVEBLUEPRINTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F83EE0)
#define PROTO_RETRIEVEBLUEPRINTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F83A10)
#define PROTO_RETRIEVEBLUEPRINTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F836D0)
#define PROTO_RETRIEVEBLUEPRINTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F83C50)
#define PROTO_RETRIEVEBLUEPRINTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F83760)
#define PROTO_RETRIEVEBLUEPRINTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F83620)
#define PROTO_RETRIEVEBLUEPRINTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F83610)
#define PROTO_RETRIEVEBLUEPRINTREQ_GET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7F83600)
#define PROTO_RETRIEVEBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F83AE0)
#define PROTO_RETRIEVEBLUEPRINTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F84070)
#define PROTO_RETRIEVEBLUEPRINTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F83EF0)
#define PROTO_RETRIEVEBLUEPRINTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F838E0)
#define PROTO_RETRIEVEBLUEPRINTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F83D70)
#define PROTO_RETRIEVEBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F83810)
#define PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F83880)
#define PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F83900)
#define PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F84020)
#define PROTO_RETRIEVEBLUEPRINTREQ_SET_BPGUID_OFFSET UNITYSDK_OFFSET(0x7F84060)
#define PROTO_RETRIEVEBLUEPRINTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F83E80)
#define PROTO_RETRIEVEBLUEPRINTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F83EB0)
#define PROTO_RETRIEVEBLUEPRINTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F840B0)
#define PROTO_RETRIEVEBLUEPRINTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F83C00)
#define PROTO_RETRIEVEBLUEPRINTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F83860)

namespace Proto
{
	inline static constexpr unsigned int RetrieveBlueprintReq_TypeDefinitionIndex = 40003;

	class RetrieveBlueprintReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RetrieveBlueprintReq_TypeDefinitionIndex)->GetStaticField(0x1DB28, 2);
		}
		::System::UInt64 bpGuid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RetrieveBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ__CCTOR_OFFSET))();
		}

		::System::UInt64 get_BpGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_GET_BPGUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RetrieveBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RetrieveBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RetrieveBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RetrieveBlueprintReq* CreateInstance()
		{
			return ((::Proto::RetrieveBlueprintReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::RetrieveBlueprintReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintReq*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::RetrieveBlueprintReq* Clone()
		{
			return ((::Proto::RetrieveBlueprintReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RetrieveBlueprintReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RetrieveBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::RetrieveBlueprintReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RetrieveBlueprintReq*&))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_BpGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_SET_BPGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RETRIEVEBLUEPRINTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
