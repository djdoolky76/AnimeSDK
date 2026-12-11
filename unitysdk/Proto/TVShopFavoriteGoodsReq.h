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

#define PROTO_TVSHOPFAVORITEGOODSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6632F50)
#define PROTO_TVSHOPFAVORITEGOODSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66328C0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6633370)
#define PROTO_TVSHOPFAVORITEGOODSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6632F60)
#define PROTO_TVSHOPFAVORITEGOODSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66331D0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66332C0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6632D90)
#define PROTO_TVSHOPFAVORITEGOODSREQ_GET_ADDGOODID_OFFSET UNITYSDK_OFFSET(0x6633280)
#define PROTO_TVSHOPFAVORITEGOODSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66329C0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6632880)
#define PROTO_TVSHOPFAVORITEGOODSREQ_GET_REMOVEGOODID_OFFSET UNITYSDK_OFFSET(0x66331C0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66331A0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6632DA0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6632FF0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6632810)
#define PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6632ED0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6632BE0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6633160)
#define PROTO_TVSHOPFAVORITEGOODSREQ_SET_ADDGOODID_OFFSET UNITYSDK_OFFSET(0x6633150)
#define PROTO_TVSHOPFAVORITEGOODSREQ_SET_REMOVEGOODID_OFFSET UNITYSDK_OFFSET(0x6633400)
#define PROTO_TVSHOPFAVORITEGOODSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6632AE0)
#define PROTO_TVSHOPFAVORITEGOODSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6633290)
#define PROTO_TVSHOPFAVORITEGOODSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6632B10)
#define PROTO_TVSHOPFAVORITEGOODSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6633100)
#define PROTO_TVSHOPFAVORITEGOODSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6632860)

namespace Proto
{
	inline static constexpr unsigned int TVShopFavoriteGoodsReq_TypeDefinitionIndex = 30775;

	class TVShopFavoriteGoodsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopFavoriteGoodsReq_TypeDefinitionIndex)->GetStaticField(0x11B78, 2);
		}
		::System::UInt32 removeGoodId_; // 0x20
		::System::UInt32 addGoodId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TVShopFavoriteGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopFavoriteGoodsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopFavoriteGoodsReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TVShopFavoriteGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TVShopFavoriteGoodsReq* Clone()
		{
			return ((::Proto::TVShopFavoriteGoodsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_AddGoodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_SET_ADDGOODID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TVShopFavoriteGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RemoveGoodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_GET_REMOVEGOODID_OFFSET))(this);
		}

		static ::Proto::TVShopFavoriteGoodsReq* CreateInstance()
		{
			return ((::Proto::TVShopFavoriteGoodsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AddGoodId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_GET_ADDGOODID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TVShopFavoriteGoodsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopFavoriteGoodsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_RemoveGoodId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSREQ_SET_REMOVEGOODID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
