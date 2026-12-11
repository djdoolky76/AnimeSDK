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
namespace System { class String; }

#define PROTO_TVSHOPGOODSSEENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63A83F0)
#define PROTO_TVSHOPGOODSSEENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63A8A10)
#define PROTO_TVSHOPGOODSSEENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x63A8270)
#define PROTO_TVSHOPGOODSSEENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63A8810)
#define PROTO_TVSHOPGOODSSEENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63A8910)
#define PROTO_TVSHOPGOODSSEENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63A8430)
#define PROTO_TVSHOPGOODSSEENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A8520)
#define PROTO_TVSHOPGOODSSEENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A7FE0)
#define PROTO_TVSHOPGOODSSEENREQ_GET_GOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x63A85A0)
#define PROTO_TVSHOPGOODSSEENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63A8360)
#define PROTO_TVSHOPGOODSSEENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63A8330)
#define PROTO_TVSHOPGOODSSEENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63A8100)
#define PROTO_TVSHOPGOODSSEENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63A85E0)
#define PROTO_TVSHOPGOODSSEENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63A83A0)
#define PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63A8A80)
#define PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63A7F60)
#define PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63A8230)
#define PROTO_TVSHOPGOODSSEENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63A85B0)
#define PROTO_TVSHOPGOODSSEENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x63A8400)
#define PROTO_TVSHOPGOODSSEENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x63A8730)
#define PROTO_TVSHOPGOODSSEENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63A8880)
#define PROTO_TVSHOPGOODSSEENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x63A8530)

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsSeenReq_TypeDefinitionIndex = 29317;

	class TVShopGoodsSeenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_goodsIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsSeenReq_TypeDefinitionIndex)->GetStaticField(0x11B90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsSeenReq_TypeDefinitionIndex)->GetStaticField(0x11B98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* goodsIdList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TVShopGoodsSeenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::TVShopGoodsSeenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopGoodsSeenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopGoodsSeenReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopGoodsSeenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TVShopGoodsSeenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GoodsIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_GET_GOODSIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TVShopGoodsSeenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TVShopGoodsSeenReq* Clone()
		{
			return ((::Proto::TVShopGoodsSeenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::TVShopGoodsSeenReq* CreateInstance()
		{
			return ((::Proto::TVShopGoodsSeenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
