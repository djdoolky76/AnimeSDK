#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYERABBITEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D63D10)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D641A0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D63E00)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D63F60)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D64BA0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D647A0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D64490)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D64370)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_GET_EXCHANGEID_OFFSET UNITYSDK_OFFSET(0x6D64790)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_GET_FLOWERITEMLIST_OFFSET UNITYSDK_OFFSET(0x6D63DF0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D645D0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D64610)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D63C60)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D63FF0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D64740)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D642A0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D64A20)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D64D30)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_SET_EXCHANGEID_OFFSET UNITYSDK_OFFSET(0x6D64B60)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D64B70)
#define PROTO_HAIRDYERABBITEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D63CE0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D644A0)
#define PROTO_HAIRDYERABBITEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D64060)
#define PROTO_HAIRDYERABBITEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D63D20)

namespace Proto
{
	inline static constexpr unsigned int HairDyeRabbitExchangeReq_TypeDefinitionIndex = 34549;

	class HairDyeRabbitExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>** StaticGet__repeated_flowerItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::HairDyeItemIdCount*>**)Il2CppClass::FromTypeDefinitionIndex(HairDyeRabbitExchangeReq_TypeDefinitionIndex)->GetStaticField(0x1A838, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeRabbitExchangeReq_TypeDefinitionIndex)->GetStaticField(0x1A840, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* flowerItemList_; // 0x20
		::System::UInt32 exchangeId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HairDyeRabbitExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::HairDyeRabbitExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>* get_FlowerItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::HairDyeItemIdCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_GET_FLOWERITEMLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::HairDyeRabbitExchangeReq* Clone()
		{
			return ((::Proto::HairDyeRabbitExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::HairDyeRabbitExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeRabbitExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeRabbitExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeRabbitExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ExchangeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_GET_EXCHANGEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeRabbitExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::HairDyeRabbitExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeRabbitExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ExchangeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_SET_EXCHANGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::HairDyeRabbitExchangeReq* CreateInstance()
		{
			return ((::Proto::HairDyeRabbitExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYERABBITEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
