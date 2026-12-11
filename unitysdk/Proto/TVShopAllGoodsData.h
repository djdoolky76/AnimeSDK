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
namespace Proto { class TVShopFavoriteGoodsData; }
namespace Proto { class TVShopPageGoodsData; }
namespace System { class String; }

#define PROTO_TVSHOPALLGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D94EA0)
#define PROTO_TVSHOPALLGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D95B10)
#define PROTO_TVSHOPALLGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D95810)
#define PROTO_TVSHOPALLGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D95390)
#define PROTO_TVSHOPALLGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D95490)
#define PROTO_TVSHOPALLGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D955B0)
#define PROTO_TVSHOPALLGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D95070)
#define PROTO_TVSHOPALLGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D95170)
#define PROTO_TVSHOPALLGOODSDATA_GET_FAVORITEDATA_OFFSET UNITYSDK_OFFSET(0x7D95BB0)
#define PROTO_TVSHOPALLGOODSDATA_GET_PAGELIST_OFFSET UNITYSDK_OFFSET(0x7D95060)
#define PROTO_TVSHOPALLGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D95460)
#define PROTO_TVSHOPALLGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D959E0)
#define PROTO_TVSHOPALLGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D94B60)
#define PROTO_TVSHOPALLGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D953E0)
#define PROTO_TVSHOPALLGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D94EE0)
#define PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D95290)
#define PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D94F50)
#define PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D95430)
#define PROTO_TVSHOPALLGOODSDATA_SET_FAVORITEDATA_OFFSET UNITYSDK_OFFSET(0x7D955A0)
#define PROTO_TVSHOPALLGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D94F20)
#define PROTO_TVSHOPALLGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D94EB0)
#define PROTO_TVSHOPALLGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D95080)
#define PROTO_TVSHOPALLGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D94DF0)
#define PROTO_TVSHOPALLGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D94C80)

namespace Proto
{
	inline static constexpr unsigned int TVShopAllGoodsData_TypeDefinitionIndex = 39138;

	class TVShopAllGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopAllGoodsData_TypeDefinitionIndex)->GetStaticField(0x11B38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TVShopPageGoodsData*>** StaticGet__repeated_pageList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TVShopPageGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(TVShopAllGoodsData_TypeDefinitionIndex)->GetStaticField(0x11B40, 2);
		}
		::Proto::TVShopFavoriteGoodsData* favoriteData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopPageGoodsData*>* pageList_; // 0x28

		::System::Void _ctor(::Proto::TVShopAllGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TVShopAllGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopAllGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopAllGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopPageGoodsData*>* get_PageList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopPageGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_GET_PAGELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TVShopAllGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TVShopAllGoodsData* Clone()
		{
			return ((::Proto::TVShopAllGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::TVShopAllGoodsData* CreateInstance()
		{
			return ((::Proto::TVShopAllGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FavoriteData(::Proto::TVShopFavoriteGoodsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_SET_FAVORITEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopAllGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TVShopFavoriteGoodsData* get_FavoriteData()
		{
			return ((::Proto::TVShopFavoriteGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_GET_FAVORITEDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TVShopAllGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopAllGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
