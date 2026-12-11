#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TVShopBuyGoodsReq; }
namespace System { class String; }

#define PROTO_TVSHOPBUYGOODSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66AACA0)
#define PROTO_TVSHOPBUYGOODSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66AB600)
#define PROTO_TVSHOPBUYGOODSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66AACB0)
#define PROTO_TVSHOPBUYGOODSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66AB1B0)
#define PROTO_TVSHOPBUYGOODSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AAB50)
#define PROTO_TVSHOPBUYGOODSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66AB3D0)
#define PROTO_TVSHOPBUYGOODSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AB1A0)
#define PROTO_TVSHOPBUYGOODSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AAE30)
#define PROTO_TVSHOPBUYGOODSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66AB390)
#define PROTO_TVSHOPBUYGOODSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x66AB180)
#define PROTO_TVSHOPBUYGOODSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66AB5F0)
#define PROTO_TVSHOPBUYGOODSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66AB6D0)
#define PROTO_TVSHOPBUYGOODSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AB0D0)
#define PROTO_TVSHOPBUYGOODSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66AB240)
#define PROTO_TVSHOPBUYGOODSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66AAC00)
#define PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66AAA70)
#define PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66AAF50)
#define PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66AADF0)
#define PROTO_TVSHOPBUYGOODSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x66AB190)
#define PROTO_TVSHOPBUYGOODSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66AB380)
#define PROTO_TVSHOPBUYGOODSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66AB5C0)
#define PROTO_TVSHOPBUYGOODSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66AAC70)
#define PROTO_TVSHOPBUYGOODSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66AA9A0)
#define PROTO_TVSHOPBUYGOODSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66AB2B0)
#define PROTO_TVSHOPBUYGOODSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66AAC50)

namespace Proto
{
	inline static constexpr unsigned int TVShopBuyGoodsRsp_TypeDefinitionIndex = 31000;

	class TVShopBuyGoodsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopBuyGoodsRsp_TypeDefinitionIndex)->GetStaticField(0x11B58, 2);
		}
		::Proto::TVShopBuyGoodsReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TVShopBuyGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TVShopBuyGoodsRsp* CreateInstance()
		{
			return ((::Proto::TVShopBuyGoodsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TVShopBuyGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TVShopBuyGoodsReq* get_Req()
		{
			return ((::Proto::TVShopBuyGoodsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::TVShopBuyGoodsReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TVShopBuyGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::TVShopBuyGoodsRsp* Clone()
		{
			return ((::Proto::TVShopBuyGoodsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TVShopBuyGoodsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TVShopBuyGoodsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopBuyGoodsRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopBuyGoodsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopBuyGoodsRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
