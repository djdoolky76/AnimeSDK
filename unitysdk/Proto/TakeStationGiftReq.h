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

#define PROTO_TAKESTATIONGIFTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68FEE70)
#define PROTO_TAKESTATIONGIFTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68FF090)
#define PROTO_TAKESTATIONGIFTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68FEF30)
#define PROTO_TAKESTATIONGIFTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68FE820)
#define PROTO_TAKESTATIONGIFTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68FEAC0)
#define PROTO_TAKESTATIONGIFTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68FEE80)
#define PROTO_TAKESTATIONGIFTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68FEFC0)
#define PROTO_TAKESTATIONGIFTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68FEC20)
#define PROTO_TAKESTATIONGIFTREQ_GET_GIFTGUID_OFFSET UNITYSDK_OFFSET(0x68FED40)
#define PROTO_TAKESTATIONGIFTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68FED50)
#define PROTO_TAKESTATIONGIFTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68FF160)
#define PROTO_TAKESTATIONGIFTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68FEAA0)
#define PROTO_TAKESTATIONGIFTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68FE940)
#define PROTO_TAKESTATIONGIFTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68FEB70)
#define PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68FEFD0)
#define PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68FF290)
#define PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68FEBE0)
#define PROTO_TAKESTATIONGIFTREQ_SET_GIFTGUID_OFFSET UNITYSDK_OFFSET(0x68FEE60)
#define PROTO_TAKESTATIONGIFTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68FF030)
#define PROTO_TAKESTATIONGIFTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68FF060)
#define PROTO_TAKESTATIONGIFTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68FED90)
#define PROTO_TAKESTATIONGIFTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68FEBC0)
#define PROTO_TAKESTATIONGIFTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68FEA50)

namespace Proto
{
	inline static constexpr unsigned int TakeStationGiftReq_TypeDefinitionIndex = 32104;

	class TakeStationGiftReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStationGiftReq_TypeDefinitionIndex)->GetStaticField(0x180E8, 2);
		}
		::System::UInt64 giftGuid_; // 0x20

		::System::Void _ctor(::Proto::TakeStationGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::TakeStationGiftReq* Clone()
		{
			return ((::Proto::TakeStationGiftReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TakeStationGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TakeStationGiftReq* CreateInstance()
		{
			return ((::Proto::TakeStationGiftReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_GiftGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_GET_GIFTGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_GiftGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_SET_GIFTGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TakeStationGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TakeStationGiftReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStationGiftReq*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStationGiftReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStationGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TakeStationGiftReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStationGiftReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTATIONGIFTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
