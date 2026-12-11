#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TVShopFavoriteGoodsReq; }
namespace System { class String; }

#define PROTO_TVSHOPFAVORITEGOODSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x691D220)
#define PROTO_TVSHOPFAVORITEGOODSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x691D7E0)
#define PROTO_TVSHOPFAVORITEGOODSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x691D240)
#define PROTO_TVSHOPFAVORITEGOODSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x691D380)
#define PROTO_TVSHOPFAVORITEGOODSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691D730)
#define PROTO_TVSHOPFAVORITEGOODSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x691CD80)
#define PROTO_TVSHOPFAVORITEGOODSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x691D670)
#define PROTO_TVSHOPFAVORITEGOODSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691CF60)
#define PROTO_TVSHOPFAVORITEGOODSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x691D080)
#define PROTO_TVSHOPFAVORITEGOODSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x691D4E0)
#define PROTO_TVSHOPFAVORITEGOODSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x691D230)
#define PROTO_TVSHOPFAVORITEGOODSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x691D680)
#define PROTO_TVSHOPFAVORITEGOODSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x691D0C0)
#define PROTO_TVSHOPFAVORITEGOODSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x691CD10)
#define PROTO_TVSHOPFAVORITEGOODSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691D620)
#define PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x691CA90)
#define PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x691CB70)
#define PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691D4F0)
#define PROTO_TVSHOPFAVORITEGOODSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x691D600)
#define PROTO_TVSHOPFAVORITEGOODSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x691D610)
#define PROTO_TVSHOPFAVORITEGOODSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x691D8B0)
#define PROTO_TVSHOPFAVORITEGOODSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x691D1F0)
#define PROTO_TVSHOPFAVORITEGOODSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x691D530)
#define PROTO_TVSHOPFAVORITEGOODSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x691D410)
#define PROTO_TVSHOPFAVORITEGOODSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x691CCF0)

namespace Proto
{
	inline static constexpr unsigned int TVShopFavoriteGoodsRsp_TypeDefinitionIndex = 32181;

	class TVShopFavoriteGoodsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopFavoriteGoodsRsp_TypeDefinitionIndex)->GetStaticField(0x11B80, 2);
		}
		::Proto::TVShopFavoriteGoodsReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::TVShopFavoriteGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TVShopFavoriteGoodsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopFavoriteGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TVShopFavoriteGoodsRsp* Clone()
		{
			return ((::Proto::TVShopFavoriteGoodsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_CLONE_OFFSET))(this);
		}

		::Proto::TVShopFavoriteGoodsReq* get_Req()
		{
			return ((::Proto::TVShopFavoriteGoodsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::TVShopFavoriteGoodsReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopFavoriteGoodsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopFavoriteGoodsRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TVShopFavoriteGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopFavoriteGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TVShopFavoriteGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopFavoriteGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TVShopFavoriteGoodsRsp* CreateInstance()
		{
			return ((::Proto::TVShopFavoriteGoodsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSRSP_TOSTRING_OFFSET))(this);
		}
	};
}
