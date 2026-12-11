#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcFriendShopBuyReq; }
namespace System { class String; }

#define PROTO_NPCFRIENDSHOPBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73943D0)
#define PROTO_NPCFRIENDSHOPBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7393F00)
#define PROTO_NPCFRIENDSHOPBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7393D30)
#define PROTO_NPCFRIENDSHOPBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73947C0)
#define PROTO_NPCFRIENDSHOPBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7394420)
#define PROTO_NPCFRIENDSHOPBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7393B50)
#define PROTO_NPCFRIENDSHOPBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7394240)
#define PROTO_NPCFRIENDSHOPBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7393FD0)
#define PROTO_NPCFRIENDSHOPBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73943E0)
#define PROTO_NPCFRIENDSHOPBUYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x73944D0)
#define PROTO_NPCFRIENDSHOPBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73940F0)
#define PROTO_NPCFRIENDSHOPBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73945E0)
#define PROTO_NPCFRIENDSHOPBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7393980)
#define PROTO_NPCFRIENDSHOPBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7394710)
#define PROTO_NPCFRIENDSHOPBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73936C0)
#define PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7393710)
#define PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7394250)
#define PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7394110)
#define PROTO_NPCFRIENDSHOPBUYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7394100)
#define PROTO_NPCFRIENDSHOPBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73947B0)
#define PROTO_NPCFRIENDSHOPBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73945B0)
#define PROTO_NPCFRIENDSHOPBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7394780)
#define PROTO_NPCFRIENDSHOPBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73944E0)
#define PROTO_NPCFRIENDSHOPBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7394220)
#define PROTO_NPCFRIENDSHOPBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7394150)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopBuyRsp_TypeDefinitionIndex = 37097;

	class NpcFriendShopBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopBuyRsp_TypeDefinitionIndex)->GetStaticField(0x1BCB8, 2);
		}
		::Proto::NpcFriendShopBuyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcFriendShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFriendShopBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFriendShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NpcFriendShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFriendShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::NpcFriendShopBuyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFriendShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcFriendShopBuyRsp* CreateInstance()
		{
			return ((::Proto::NpcFriendShopBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcFriendShopBuyReq* get_Req()
		{
			return ((::Proto::NpcFriendShopBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_GET_REQ_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcFriendShopBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFriendShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcFriendShopBuyRsp* Clone()
		{
			return ((::Proto::NpcFriendShopBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPBUYRSP_CLONE_OFFSET))(this);
		}
	};
}
