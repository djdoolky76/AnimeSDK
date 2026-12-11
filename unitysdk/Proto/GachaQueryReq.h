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

#define PROTO_GACHAQUERYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE77D0)
#define PROTO_GACHAQUERYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE7740)
#define PROTO_GACHAQUERYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE77F0)
#define PROTO_GACHAQUERYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE74B0)
#define PROTO_GACHAQUERYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE7880)
#define PROTO_GACHAQUERYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE7420)
#define PROTO_GACHAQUERYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE7320)
#define PROTO_GACHAQUERYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE7970)
#define PROTO_GACHAQUERYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE75D0)
#define PROTO_GACHAQUERYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE77E0)
#define PROTO_GACHAQUERYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE7610)
#define PROTO_GACHAQUERYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE7330)
#define PROTO_GACHAQUERYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE7750)
#define PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE7B60)
#define PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE77C0)
#define PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE7930)
#define PROTO_GACHAQUERYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE7BB0)
#define PROTO_GACHAQUERYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE7BE0)
#define PROTO_GACHAQUERYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE7A90)
#define PROTO_GACHAQUERYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE75B0)
#define PROTO_GACHAQUERYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE77A0)

namespace Proto
{
	inline static constexpr unsigned int GachaQueryReq_TypeDefinitionIndex = 34576;

	class GachaQueryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaQueryReq_TypeDefinitionIndex)->GetStaticField(0x19198, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GachaQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaQueryReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GachaQueryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::GachaQueryReq* Clone()
		{
			return ((::Proto::GachaQueryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaQueryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaQueryReq*&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::GachaQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::GachaQueryReq* CreateInstance()
		{
			return ((::Proto::GachaQueryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaQueryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaQueryReq*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAQUERYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
