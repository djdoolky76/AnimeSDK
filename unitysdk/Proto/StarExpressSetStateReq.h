#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressDeliveryState.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_STAREXPRESSSETSTATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE1800)
#define PROTO_STAREXPRESSSETSTATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE1A40)
#define PROTO_STAREXPRESSSETSTATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE1290)
#define PROTO_STAREXPRESSSETSTATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE13F0)
#define PROTO_STAREXPRESSSETSTATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE1810)
#define PROTO_STAREXPRESSSETSTATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE11F0)
#define PROTO_STAREXPRESSSETSTATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE1320)
#define PROTO_STAREXPRESSSETSTATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE1900)
#define PROTO_STAREXPRESSSETSTATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE1380)
#define PROTO_STAREXPRESSSETSTATEREQ_GET_STATE_OFFSET UNITYSDK_OFFSET(0x7BE1A20)
#define PROTO_STAREXPRESSSETSTATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE17C0)
#define PROTO_STAREXPRESSSETSTATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE1570)
#define PROTO_STAREXPRESSSETSTATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE10F0)
#define PROTO_STAREXPRESSSETSTATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE1330)
#define PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE16A0)
#define PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE1700)
#define PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE18C0)
#define PROTO_STAREXPRESSSETSTATEREQ_SET_STATE_OFFSET UNITYSDK_OFFSET(0x7BE1A30)
#define PROTO_STAREXPRESSSETSTATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE13C0)
#define PROTO_STAREXPRESSSETSTATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE17D0)
#define PROTO_STAREXPRESSSETSTATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE1AD0)
#define PROTO_STAREXPRESSSETSTATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE1510)
#define PROTO_STAREXPRESSSETSTATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE1550)

namespace Proto
{
	inline static constexpr unsigned int StarExpressSetStateReq_TypeDefinitionIndex = 38136;

	class StarExpressSetStateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressSetStateReq_TypeDefinitionIndex)->GetStaticField(0x1EBD0, 2);
		}
		::Proto::StarExpressDeliveryState state_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarExpressSetStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::StarExpressSetStateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressSetStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StarExpressSetStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressSetStateReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressSetStateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressSetStateReq*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::StarExpressSetStateReq* Clone()
		{
			return ((::Proto::StarExpressSetStateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::StarExpressSetStateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressSetStateReq*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StarExpressSetStateReq* CreateInstance()
		{
			return ((::Proto::StarExpressSetStateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StarExpressDeliveryState get_State()
		{
			return ((::Proto::StarExpressDeliveryState(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_GET_STATE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_State(::Proto::StarExpressDeliveryState E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressDeliveryState))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSSETSTATEREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
