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

#define PROTO_SECRETSANTAGETINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA8640)
#define PROTO_SECRETSANTAGETINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EA8D80)
#define PROTO_SECRETSANTAGETINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EA8E00)
#define PROTO_SECRETSANTAGETINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7EA89C0)
#define PROTO_SECRETSANTAGETINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EA8CA0)
#define PROTO_SECRETSANTAGETINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EA8E90)
#define PROTO_SECRETSANTAGETINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EA8F20)
#define PROTO_SECRETSANTAGETINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EA8770)
#define PROTO_SECRETSANTAGETINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EA8DC0)
#define PROTO_SECRETSANTAGETINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EA8890)
#define PROTO_SECRETSANTAGETINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EA8650)
#define PROTO_SECRETSANTAGETINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EA8AC0)
#define PROTO_SECRETSANTAGETINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EA8BD0)
#define PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EA8C20)
#define PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EA8D70)
#define PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EA8730)
#define PROTO_SECRETSANTAGETINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EA8D90)
#define PROTO_SECRETSANTAGETINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EA8C70)
#define PROTO_SECRETSANTAGETINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EA8660)
#define PROTO_SECRETSANTAGETINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EA8D50)
#define PROTO_SECRETSANTAGETINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA8BB0)

namespace Proto
{
	inline static constexpr unsigned int SecretSantaGetInfoReq_TypeDefinitionIndex = 27601;

	class SecretSantaGetInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SecretSantaGetInfoReq_TypeDefinitionIndex)->GetStaticField(0x1F710, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SecretSantaGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SecretSantaGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SecretSantaGetInfoReq* Clone()
		{
			return ((::Proto::SecretSantaGetInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SecretSantaGetInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SecretSantaGetInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SecretSantaGetInfoReq* CreateInstance()
		{
			return ((::Proto::SecretSantaGetInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SecretSantaGetInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SecretSantaGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SecretSantaGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SecretSantaGetInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SecretSantaGetInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SECRETSANTAGETINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
