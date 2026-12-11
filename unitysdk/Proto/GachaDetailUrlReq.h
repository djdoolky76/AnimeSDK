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

#define PROTO_GACHADETAILURLREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x693C290)
#define PROTO_GACHADETAILURLREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x693C7F0)
#define PROTO_GACHADETAILURLREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x693C720)
#define PROTO_GACHADETAILURLREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x693C2A0)
#define PROTO_GACHADETAILURLREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693C4B0)
#define PROTO_GACHADETAILURLREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x693C690)
#define PROTO_GACHADETAILURLREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x693C5B0)
#define PROTO_GACHADETAILURLREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x693C170)
#define PROTO_GACHADETAILURLREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x693C0E0)
#define PROTO_GACHADETAILURLREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x693C8A0)
#define PROTO_GACHADETAILURLREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x693C7E0)
#define PROTO_GACHADETAILURLREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x693C3A0)
#define PROTO_GACHADETAILURLREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x693C120)
#define PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x693C810)
#define PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x693C800)
#define PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x693C860)
#define PROTO_GACHADETAILURLREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x693C580)
#define PROTO_GACHADETAILURLREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x693C7B0)
#define PROTO_GACHADETAILURLREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x693C5C0)
#define PROTO_GACHADETAILURLREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x693C490)
#define PROTO_GACHADETAILURLREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x693C560)

namespace Proto
{
	inline static constexpr unsigned int GachaDetailUrlReq_TypeDefinitionIndex = 32266;

	class GachaDetailUrlReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaDetailUrlReq_TypeDefinitionIndex)->GetStaticField(0x18350, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GachaDetailUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GachaDetailUrlReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaDetailUrlReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GachaDetailUrlReq* Clone()
		{
			return ((::Proto::GachaDetailUrlReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::GachaDetailUrlReq* CreateInstance()
		{
			return ((::Proto::GachaDetailUrlReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GachaDetailUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaDetailUrlReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GachaDetailUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GachaDetailUrlReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlReq*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GachaDetailUrlReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaDetailUrlReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHADETAILURLREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
