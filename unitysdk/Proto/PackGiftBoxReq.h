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

#define PROTO_PACKGIFTBOXREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x731BA80)
#define PROTO_PACKGIFTBOXREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x731B6F0)
#define PROTO_PACKGIFTBOXREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x731BA90)
#define PROTO_PACKGIFTBOXREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x731BB30)
#define PROTO_PACKGIFTBOXREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x731C0E0)
#define PROTO_PACKGIFTBOXREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x731B5C0)
#define PROTO_PACKGIFTBOXREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x731BF40)
#define PROTO_PACKGIFTBOXREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x731BE10)
#define PROTO_PACKGIFTBOXREQ_GET_GIFTITEMGUID_OFFSET UNITYSDK_OFFSET(0x731BCB0)
#define PROTO_PACKGIFTBOXREQ_GET_PAPERITEMGUID_OFFSET UNITYSDK_OFFSET(0x731BCE0)
#define PROTO_PACKGIFTBOXREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x731B890)
#define PROTO_PACKGIFTBOXREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x731BFB0)
#define PROTO_PACKGIFTBOXREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x731BCC0)
#define PROTO_PACKGIFTBOXREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x731B4B0)
#define PROTO_PACKGIFTBOXREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x731BCF0)
#define PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x731B670)
#define PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x731B8D0)
#define PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x731C1B0)
#define PROTO_PACKGIFTBOXREQ_SET_GIFTITEMGUID_OFFSET UNITYSDK_OFFSET(0x731BB20)
#define PROTO_PACKGIFTBOXREQ_SET_PAPERITEMGUID_OFFSET UNITYSDK_OFFSET(0x731BF30)
#define PROTO_PACKGIFTBOXREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x731BF80)
#define PROTO_PACKGIFTBOXREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x731BF50)
#define PROTO_PACKGIFTBOXREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x731BD40)
#define PROTO_PACKGIFTBOXREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x731BC60)
#define PROTO_PACKGIFTBOXREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x731C190)

namespace Proto
{
	inline static constexpr unsigned int PackGiftBoxReq_TypeDefinitionIndex = 27155;

	class PackGiftBoxReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PackGiftBoxReq_TypeDefinitionIndex)->GetStaticField(0x1DA58, 2);
		}
		::System::UInt64 giftItemGuid_; // 0x20
		::System::UInt64 paperItemGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PackGiftBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxReq*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PackGiftBoxReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PackGiftBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxReq*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GiftItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_SET_GIFTITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PackGiftBoxReq* Clone()
		{
			return ((::Proto::PackGiftBoxReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_GiftItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_GET_GIFTITEMGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PackGiftBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackGiftBoxReq*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PaperItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_GET_PAPERITEMGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PackGiftBoxReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PackGiftBoxReq*&))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PaperItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_SET_PAPERITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PackGiftBoxReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PackGiftBoxReq*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PackGiftBoxReq* CreateInstance()
		{
			return ((::Proto::PackGiftBoxReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKGIFTBOXREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
