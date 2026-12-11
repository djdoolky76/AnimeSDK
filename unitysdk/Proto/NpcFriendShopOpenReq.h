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

#define PROTO_NPCFRIENDSHOPOPENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66AA370)
#define PROTO_NPCFRIENDSHOPOPENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66AA7E0)
#define PROTO_NPCFRIENDSHOPOPENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x66AA120)
#define PROTO_NPCFRIENDSHOPOPENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x66AA460)
#define PROTO_NPCFRIENDSHOPOPENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AA000)
#define PROTO_NPCFRIENDSHOPOPENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66A9E60)
#define PROTO_NPCFRIENDSHOPOPENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AA620)
#define PROTO_NPCFRIENDSHOPOPENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AA1C0)
#define PROTO_NPCFRIENDSHOPOPENREQ_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x66AA1B0)
#define PROTO_NPCFRIENDSHOPOPENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66A9D10)
#define PROTO_NPCFRIENDSHOPOPENREQ_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0x66A9FF0)
#define PROTO_NPCFRIENDSHOPOPENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66AA4F0)
#define PROTO_NPCFRIENDSHOPOPENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AA2E0)
#define PROTO_NPCFRIENDSHOPOPENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66A9D50)
#define PROTO_NPCFRIENDSHOPOPENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AA0B0)
#define PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AA380)
#define PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66AA630)
#define PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AA300)
#define PROTO_NPCFRIENDSHOPOPENREQ_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x66AA400)
#define PROTO_NPCFRIENDSHOPOPENREQ_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0x66A9FE0)
#define PROTO_NPCFRIENDSHOPOPENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66AA8E0)
#define PROTO_NPCFRIENDSHOPOPENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x66AA340)
#define PROTO_NPCFRIENDSHOPOPENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A9F10)
#define PROTO_NPCFRIENDSHOPOPENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66AA100)
#define PROTO_NPCFRIENDSHOPOPENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x66AA410)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopOpenReq_TypeDefinitionIndex = 30996;

	class NpcFriendShopOpenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopOpenReq_TypeDefinitionIndex)->GetStaticField(0x16158, 2);
		}
		::System::UInt32 shopId_; // 0x20
		::System::UInt32 level_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcFriendShopOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcFriendShopOpenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ShopId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_SET_SHOPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ShopId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_GET_SHOPID_OFFSET))(this);
		}

		static ::Proto::NpcFriendShopOpenReq* CreateInstance()
		{
			return ((::Proto::NpcFriendShopOpenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_GET_LEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopOpenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcFriendShopOpenReq* Clone()
		{
			return ((::Proto::NpcFriendShopOpenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopOpenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopOpenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopOpenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopOpenReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPOPENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
