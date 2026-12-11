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

#define PROTO_COFFEERPQUERYINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC22B0)
#define PROTO_COFFEERPQUERYINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC24D0)
#define PROTO_COFFEERPQUERYINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DC1CF0)
#define PROTO_COFFEERPQUERYINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DC1D80)
#define PROTO_COFFEERPQUERYINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC24E0)
#define PROTO_COFFEERPQUERYINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC2440)
#define PROTO_COFFEERPQUERYINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC25A0)
#define PROTO_COFFEERPQUERYINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC2110)
#define PROTO_COFFEERPQUERYINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DC1F90)
#define PROTO_COFFEERPQUERYINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DC2590)
#define PROTO_COFFEERPQUERYINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC1FE0)
#define PROTO_COFFEERPQUERYINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC1E80)
#define PROTO_COFFEERPQUERYINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC23F0)
#define PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC2230)
#define PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC1FD0)
#define PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC22E0)
#define PROTO_COFFEERPQUERYINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC1CC0)
#define PROTO_COFFEERPQUERYINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC2280)
#define PROTO_COFFEERPQUERYINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC2320)
#define PROTO_COFFEERPQUERYINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DC1F70)
#define PROTO_COFFEERPQUERYINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC22C0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpQueryInfoReq_TypeDefinitionIndex = 26993;

	class CoffeeRpQueryInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpQueryInfoReq_TypeDefinitionIndex)->GetStaticField(0x1AD20, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CoffeeRpQueryInfoReq* Clone()
		{
			return ((::Proto::CoffeeRpQueryInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpQueryInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpQueryInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpQueryInfoReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpQueryInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpQueryInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CoffeeRpQueryInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpQueryInfoReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
