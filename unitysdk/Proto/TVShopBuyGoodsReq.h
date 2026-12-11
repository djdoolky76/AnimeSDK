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

#define PROTO_TVSHOPBUYGOODSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBB9A0)
#define PROTO_TVSHOPBUYGOODSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBBFB0)
#define PROTO_TVSHOPBUYGOODSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CBBBE0)
#define PROTO_TVSHOPBUYGOODSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6CBC2E0)
#define PROTO_TVSHOPBUYGOODSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBBA60)
#define PROTO_TVSHOPBUYGOODSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CBBEF0)
#define PROTO_TVSHOPBUYGOODSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBBDC0)
#define PROTO_TVSHOPBUYGOODSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBB880)
#define PROTO_TVSHOPBUYGOODSREQ_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6CBBA30)
#define PROTO_TVSHOPBUYGOODSREQ_GET_NUM_OFFSET UNITYSDK_OFFSET(0x6CBB9E0)
#define PROTO_TVSHOPBUYGOODSREQ_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6CBC2C0)
#define PROTO_TVSHOPBUYGOODSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CBC610)
#define PROTO_TVSHOPBUYGOODSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CBBC90)
#define PROTO_TVSHOPBUYGOODSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBB9B0)
#define PROTO_TVSHOPBUYGOODSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CBBDD0)
#define PROTO_TVSHOPBUYGOODSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBBB10)
#define PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBC220)
#define PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBC370)
#define PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBB9F0)
#define PROTO_TVSHOPBUYGOODSREQ_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6CBC210)
#define PROTO_TVSHOPBUYGOODSREQ_SET_NUM_OFFSET UNITYSDK_OFFSET(0x6CBC2D0)
#define PROTO_TVSHOPBUYGOODSREQ_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x6CBBC80)
#define PROTO_TVSHOPBUYGOODSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CBBBB0)
#define PROTO_TVSHOPBUYGOODSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CBC5E0)
#define PROTO_TVSHOPBUYGOODSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBC140)
#define PROTO_TVSHOPBUYGOODSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CBBB60)
#define PROTO_TVSHOPBUYGOODSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBBA40)

namespace Proto
{
	inline static constexpr unsigned int TVShopBuyGoodsReq_TypeDefinitionIndex = 34184;

	class TVShopBuyGoodsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopBuyGoodsReq_TypeDefinitionIndex)->GetStaticField(0x11B50, 2);
		}
		::System::UInt32 goodsId_; // 0x20
		::System::UInt32 num_; // 0x24
		::System::UInt32 ownerUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TVShopBuyGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TVShopBuyGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_GET_NUM_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_GoodsId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_GET_GOODSID_OFFSET))(this);
		}

		static ::Proto::TVShopBuyGoodsReq* CreateInstance()
		{
			return ((::Proto::TVShopBuyGoodsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TVShopBuyGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TVShopBuyGoodsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_GET_OWNERUID_OFFSET))(this);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TVShopBuyGoodsReq* Clone()
		{
			return ((::Proto::TVShopBuyGoodsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TVShopBuyGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopBuyGoodsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopBuyGoodsReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
