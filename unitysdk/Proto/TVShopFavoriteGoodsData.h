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
namespace Proto { class TVShopGoodsData; }
namespace System { class String; }

#define PROTO_TVSHOPFAVORITEGOODSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65D7B10)
#define PROTO_TVSHOPFAVORITEGOODSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65D81D0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x65D7890)
#define PROTO_TVSHOPFAVORITEGOODSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x65D7450)
#define PROTO_TVSHOPFAVORITEGOODSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D7D40)
#define PROTO_TVSHOPFAVORITEGOODSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65D74F0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x65D7B50)
#define PROTO_TVSHOPFAVORITEGOODSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D79C0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_GET_GOODLIST_OFFSET UNITYSDK_OFFSET(0x65D8040)
#define PROTO_TVSHOPFAVORITEGOODSDATA_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0x65D7B60)
#define PROTO_TVSHOPFAVORITEGOODSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65D7B20)
#define PROTO_TVSHOPFAVORITEGOODSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65D8150)
#define PROTO_TVSHOPFAVORITEGOODSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D7B70)
#define PROTO_TVSHOPFAVORITEGOODSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65D74A0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65D7CA0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65D7F90)
#define PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65D7E50)
#define PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65D7D10)
#define PROTO_TVSHOPFAVORITEGOODSDATA_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0x65D8050)
#define PROTO_TVSHOPFAVORITEGOODSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65D7CE0)
#define PROTO_TVSHOPFAVORITEGOODSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x65D7AE0)
#define PROTO_TVSHOPFAVORITEGOODSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D8060)
#define PROTO_TVSHOPFAVORITEGOODSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65D73A0)
#define PROTO_TVSHOPFAVORITEGOODSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x65D7290)

namespace Proto
{
	inline static constexpr unsigned int TVShopFavoriteGoodsData_TypeDefinitionIndex = 30525;

	class TVShopFavoriteGoodsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopFavoriteGoodsData_TypeDefinitionIndex)->GetStaticField(0x11B60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>** StaticGet__repeated_goodList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TVShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(TVShopFavoriteGoodsData_TypeDefinitionIndex)->GetStaticField(0x11B68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* goodList_; // 0x20
		::System::UInt32 limit_; // 0x28

		::System::Void _ctor(::Proto::TVShopFavoriteGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA__CTOR_1_OFFSET))(this);
		}

		::Proto::TVShopFavoriteGoodsData* Clone()
		{
			return ((::Proto::TVShopFavoriteGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopFavoriteGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TVShopFavoriteGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Limit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_GET_LIMIT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopFavoriteGoodsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopFavoriteGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TVShopFavoriteGoodsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TVShopFavoriteGoodsData* CreateInstance()
		{
			return ((::Proto::TVShopFavoriteGoodsData*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>* get_GoodList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TVShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_GET_GOODLIST_OFFSET))(this);
		}

		::System::Void set_Limit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_SET_LIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::TVShopFavoriteGoodsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsData*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
