#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressOrderType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STAREXPRESSPULLORDERSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65FFA60)
#define PROTO_STAREXPRESSPULLORDERSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65FFBE0)
#define PROTO_STAREXPRESSPULLORDERSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65FFD60)
#define PROTO_STAREXPRESSPULLORDERSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x65FFE00)
#define PROTO_STAREXPRESSPULLORDERSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FF610)
#define PROTO_STAREXPRESSPULLORDERSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65FF960)
#define PROTO_STAREXPRESSPULLORDERSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6600080)
#define PROTO_STAREXPRESSPULLORDERSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FFA80)
#define PROTO_STAREXPRESSPULLORDERSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65FFF60)
#define PROTO_STAREXPRESSPULLORDERSREQ_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x65FFDF0)
#define PROTO_STAREXPRESSPULLORDERSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65FFFA0)
#define PROTO_STAREXPRESSPULLORDERSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FF730)
#define PROTO_STAREXPRESSPULLORDERSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65FF860)
#define PROTO_STAREXPRESSPULLORDERSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FF6C0)
#define PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FFA00)
#define PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65FFCA0)
#define PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FFBA0)
#define PROTO_STAREXPRESSPULLORDERSREQ_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x65FFA70)
#define PROTO_STAREXPRESSPULLORDERSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65FFC70)
#define PROTO_STAREXPRESSPULLORDERSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6600090)
#define PROTO_STAREXPRESSPULLORDERSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x65FFFB0)
#define PROTO_STAREXPRESSPULLORDERSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65FFF20)
#define PROTO_STAREXPRESSPULLORDERSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x65FF710)

namespace Proto
{
	inline static constexpr unsigned int StarExpressPullOrdersReq_TypeDefinitionIndex = 30642;

	class StarExpressPullOrdersReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressPullOrdersReq_TypeDefinitionIndex)->GetStaticField(0x15BF0, 2);
		}
		::Proto::StarExpressOrderType type_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarExpressPullOrdersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ__CCTOR_OFFSET))();
		}

		static ::Proto::StarExpressPullOrdersReq* CreateInstance()
		{
			return ((::Proto::StarExpressPullOrdersReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StarExpressPullOrdersReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Type(::Proto::StarExpressOrderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressOrderType))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressPullOrdersReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressPullOrdersReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressPullOrdersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarExpressOrderType get_Type()
		{
			return ((::Proto::StarExpressOrderType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_GET_TYPE_OFFSET))(this);
		}

		::Proto::StarExpressPullOrdersReq* Clone()
		{
			return ((::Proto::StarExpressPullOrdersReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StarExpressPullOrdersReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StarExpressPullOrdersReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressPullOrdersReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
