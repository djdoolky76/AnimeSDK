#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcFriendShopRefreshType.h"
#include "unitysdk/HYGProtoTool/NpcFriendShopShelfOpType.h"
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

#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72CBB10)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72CA9B0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CLEAR_OFFSET UNITYSDK_OFFSET(0x72CB220)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CLONE_OFFSET UNITYSDK_OFFSET(0x72CC130)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CB700)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72CAD10)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_EQUALS_OFFSET UNITYSDK_OFFSET(0x72CB980)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CBD80)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_GOODSIDLIST_OFFSET UNITYSDK_OFFSET(0x72CB970)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x72CB610)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72CC0F0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_REFRESHTYPE_OFFSET UNITYSDK_OFFSET(0x72CBEA0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72CB620)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CB440)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72CABF0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CB880)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CBF50)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72CAF80)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CBCA0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_SET_OPTYPE_OFFSET UNITYSDK_OFFSET(0x72CAF60)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_SET_REFRESHTYPE_OFFSET UNITYSDK_OFFSET(0x72CB960)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CB390)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_WRITETO_OFFSET UNITYSDK_OFFSET(0x72CB990)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CCTOR_OFFSET UNITYSDK_OFFSET(0x72CBBC0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72CBEB0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CTOR_OFFSET UNITYSDK_OFFSET(0x72CB1B0)
#define HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CAF70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ShelfNpcFriendShopGoods_TypeDefinitionIndex = 36942;

	class ShelfNpcFriendShopGoods : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShelfNpcFriendShopGoods_TypeDefinitionIndex)->GetStaticField(0x15FA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_goodsIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ShelfNpcFriendShopGoods_TypeDefinitionIndex)->GetStaticField(0x15FA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* goodsIdList_; // 0x20
		::HYGProtoTool::NpcFriendShopRefreshType refreshType_; // 0x28
		::HYGProtoTool::NpcFriendShopShelfOpType opType_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::ShelfNpcFriendShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ShelfNpcFriendShopGoods*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::ShelfNpcFriendShopGoods*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ShelfNpcFriendShopGoods*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OpType(::HYGProtoTool::NpcFriendShopShelfOpType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFriendShopShelfOpType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_SET_OPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::NpcFriendShopShelfOpType get_OpType()
		{
			return ((::HYGProtoTool::NpcFriendShopShelfOpType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_OPTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::ShelfNpcFriendShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ShelfNpcFriendShopGoods*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::ShelfNpcFriendShopGoods* CreateInstance()
		{
			return ((::HYGProtoTool::ShelfNpcFriendShopGoods*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RefreshType(::HYGProtoTool::NpcFriendShopRefreshType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::NpcFriendShopRefreshType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_SET_REFRESHTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_GoodsIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_GOODSIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ShelfNpcFriendShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ShelfNpcFriendShopGoods*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ShelfNpcFriendShopGoods*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ShelfNpcFriendShopGoods*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_DESCRIPTOR_OFFSET))();
		}

		::HYGProtoTool::NpcFriendShopRefreshType get_RefreshType()
		{
			return ((::HYGProtoTool::NpcFriendShopRefreshType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_REFRESHTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ShelfNpcFriendShopGoods* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ShelfNpcFriendShopGoods*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::ShelfNpcFriendShopGoods* Clone()
		{
			return ((::HYGProtoTool::ShelfNpcFriendShopGoods*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SHELFNPCFRIENDSHOPGOODS_CLONE_OFFSET))(this);
		}
	};
}
