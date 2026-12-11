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

#define PROTO_NPCSHOPBUYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7144B00)
#define PROTO_NPCSHOPBUYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71450A0)
#define PROTO_NPCSHOPBUYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7144A40)
#define PROTO_NPCSHOPBUYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7145380)
#define PROTO_NPCSHOPBUYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7145460)
#define PROTO_NPCSHOPBUYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7144C30)
#define PROTO_NPCSHOPBUYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7144B10)
#define PROTO_NPCSHOPBUYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71455A0)
#define PROTO_NPCSHOPBUYREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7145510)
#define PROTO_NPCSHOPBUYREQ_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7145550)
#define PROTO_NPCSHOPBUYREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7145370)
#define PROTO_NPCSHOPBUYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7145560)
#define PROTO_NPCSHOPBUYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7145270)
#define PROTO_NPCSHOPBUYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7144F70)
#define PROTO_NPCSHOPBUYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7144B20)
#define PROTO_NPCSHOPBUYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71449F0)
#define PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7144910)
#define PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7144CE0)
#define PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71456C0)
#define PROTO_NPCSHOPBUYREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x71449E0)
#define PROTO_NPCSHOPBUYREQ_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x71449B0)
#define PROTO_NPCSHOPBUYREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7144F60)
#define PROTO_NPCSHOPBUYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7144AD0)
#define PROTO_NPCSHOPBUYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7145520)
#define PROTO_NPCSHOPBUYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x71452A0)
#define PROTO_NPCSHOPBUYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7145410)
#define PROTO_NPCSHOPBUYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x71449C0)

namespace Proto
{
	inline static constexpr unsigned int NpcShopBuyReq_TypeDefinitionIndex = 36038;

	class NpcShopBuyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcShopBuyReq_TypeDefinitionIndex)->GetStaticField(0x1CD20, 2);
		}
		::System::UInt64 gUID_; // 0x20
		::System::UInt32 itemCount_; // 0x28
		::System::UInt32 npcID_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcShopBuyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcShopBuyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_GET_NPCID_OFFSET))(this);
		}

		::Proto::NpcShopBuyReq* Clone()
		{
			return ((::Proto::NpcShopBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcShopBuyReq* CreateInstance()
		{
			return ((::Proto::NpcShopBuyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcShopBuyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_GET_ITEMCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSHOPBUYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
