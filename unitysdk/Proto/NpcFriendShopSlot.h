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
namespace Proto { class ShopItem; }
namespace System { class String; }

#define PROTO_NPCFRIENDSHOPSLOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81FD9D0)
#define PROTO_NPCFRIENDSHOPSLOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81FE760)
#define PROTO_NPCFRIENDSHOPSLOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x81FDFB0)
#define PROTO_NPCFRIENDSHOPSLOT_CLONE_OFFSET UNITYSDK_OFFSET(0x81FE160)
#define PROTO_NPCFRIENDSHOPSLOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81FE5D0)
#define PROTO_NPCFRIENDSHOPSLOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81FE260)
#define PROTO_NPCFRIENDSHOPSLOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x81FD990)
#define PROTO_NPCFRIENDSHOPSLOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81FDC90)
#define PROTO_NPCFRIENDSHOPSLOT_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x81FD980)
#define PROTO_NPCFRIENDSHOPSLOT_GET_ID_OFFSET UNITYSDK_OFFSET(0x81FE860)
#define PROTO_NPCFRIENDSHOPSLOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81FDC50)
#define PROTO_NPCFRIENDSHOPSLOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81FE4A0)
#define PROTO_NPCFRIENDSHOPSLOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81FDB00)
#define PROTO_NPCFRIENDSHOPSLOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81FE1F0)
#define PROTO_NPCFRIENDSHOPSLOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81FE110)
#define PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81FDB80)
#define PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81FE870)
#define PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81FDDB0)
#define PROTO_NPCFRIENDSHOPSLOT_SET_ID_OFFSET UNITYSDK_OFFSET(0x81FD9E0)
#define PROTO_NPCFRIENDSHOPSLOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81FE730)
#define PROTO_NPCFRIENDSHOPSLOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x81FD9A0)
#define PROTO_NPCFRIENDSHOPSLOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x81FD9F0)
#define PROTO_NPCFRIENDSHOPSLOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81FDF00)
#define PROTO_NPCFRIENDSHOPSLOT__CTOR_OFFSET UNITYSDK_OFFSET(0x81FDDF0)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopSlot_TypeDefinitionIndex = 28275;

	class NpcFriendShopSlot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopSlot_TypeDefinitionIndex)->GetStaticField(0x1BCD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopItem*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopItem*>**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopSlot_TypeDefinitionIndex)->GetStaticField(0x1BCE0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>* goodsList_; // 0x20
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcFriendShopSlot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopSlot*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_GET_GOODSLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopSlot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopSlot*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopSlot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopSlot*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopSlot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopSlot*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcFriendShopSlot* Clone()
		{
			return ((::Proto::NpcFriendShopSlot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopSlot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopSlot*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcFriendShopSlot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopSlot*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcFriendShopSlot* CreateInstance()
		{
			return ((::Proto::NpcFriendShopSlot*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPSLOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
