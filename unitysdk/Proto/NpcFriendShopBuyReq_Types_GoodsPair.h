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

#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73F1B00)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73F1ED0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CLEAR_OFFSET UNITYSDK_OFFSET(0x73F17F0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CLONE_OFFSET UNITYSDK_OFFSET(0x73F1180)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F1880)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73F1740)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_EQUALS_OFFSET UNITYSDK_OFFSET(0x73F1CB0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x73F1C90)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F19E0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_GUID_OFFSET UNITYSDK_OFFSET(0x73F1C70)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73F19A0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73F1FF0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F1FD0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73F1B60)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73F1930)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73F2120)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73F1D20)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73F1AC0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x73F1CA0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_SET_GUID_OFFSET UNITYSDK_OFFSET(0x73F1C80)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73F1CC0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_WRITETO_OFFSET UNITYSDK_OFFSET(0x73F1CF0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CCTOR_OFFSET UNITYSDK_OFFSET(0x73F21A0)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73F1B10)
#define PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x73F1980)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopBuyReq_Types_GoodsPair_TypeDefinitionIndex = 37298;

	class NpcFriendShopBuyReq_Types_GoodsPair : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopBuyReq_Types_GoodsPair_TypeDefinitionIndex)->GetStaticField(0x1BCB0, 2);
		}
		::System::UInt32 guid_; // 0x20
		::System::UInt32 count_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFriendShopBuyReq_Types_GoodsPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq_Types_GoodsPair*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopBuyReq_Types_GoodsPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq_Types_GoodsPair*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcFriendShopBuyReq_Types_GoodsPair* CreateInstance()
		{
			return ((::Proto::NpcFriendShopBuyReq_Types_GoodsPair*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopBuyReq_Types_GoodsPair*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopBuyReq_Types_GoodsPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcFriendShopBuyReq_Types_GoodsPair* Clone()
		{
			return ((::Proto::NpcFriendShopBuyReq_Types_GoodsPair*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcFriendShopBuyReq_Types_GoodsPair*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq_Types_GoodsPair*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopBuyReq_Types_GoodsPair* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopBuyReq_Types_GoodsPair*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopBuyReq_Types_GoodsPair* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq_Types_GoodsPair*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYREQ_TYPES_GOODSPAIR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
