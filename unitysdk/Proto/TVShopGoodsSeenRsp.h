#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TVShopGoodsSeenReq; }
namespace System { class String; }

#define PROTO_TVSHOPGOODSSEENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F216A0)
#define PROTO_TVSHOPGOODSSEENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F20DE0)
#define PROTO_TVSHOPGOODSSEENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F213D0)
#define PROTO_TVSHOPGOODSSEENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F216F0)
#define PROTO_TVSHOPGOODSSEENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F215F0)
#define PROTO_TVSHOPGOODSSEENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F20A20)
#define PROTO_TVSHOPGOODSSEENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F211B0)
#define PROTO_TVSHOPGOODSSEENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F212B0)
#define PROTO_TVSHOPGOODSSEENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F20FE0)
#define PROTO_TVSHOPGOODSSEENRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F211A0)
#define PROTO_TVSHOPGOODSSEENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F216E0)
#define PROTO_TVSHOPGOODSSEENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F20EB0)
#define PROTO_TVSHOPGOODSSEENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F20CC0)
#define PROTO_TVSHOPGOODSSEENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F209B0)
#define PROTO_TVSHOPGOODSSEENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F20D90)
#define PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F20BE0)
#define PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F21020)
#define PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F21270)
#define PROTO_TVSHOPGOODSSEENRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F209A0)
#define PROTO_TVSHOPGOODSSEENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F215E0)
#define PROTO_TVSHOPGOODSSEENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F21780)
#define PROTO_TVSHOPGOODSSEENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F216B0)
#define PROTO_TVSHOPGOODSSEENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F21510)
#define PROTO_TVSHOPGOODSSEENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F211C0)
#define PROTO_TVSHOPGOODSSEENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F20D70)

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsSeenRsp_TypeDefinitionIndex = 39756;

	class TVShopGoodsSeenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsSeenRsp_TypeDefinitionIndex)->GetStaticField(0x11BA0, 2);
		}
		::Proto::TVShopGoodsSeenReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TVShopGoodsSeenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::TVShopGoodsSeenReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenReq*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TVShopGoodsSeenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::TVShopGoodsSeenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TVShopGoodsSeenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TVShopGoodsSeenRsp*&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TVShopGoodsSeenReq* get_Req()
		{
			return ((::Proto::TVShopGoodsSeenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TVShopGoodsSeenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TVShopGoodsSeenRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TVShopGoodsSeenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TVShopGoodsSeenRsp*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TVShopGoodsSeenRsp* CreateInstance()
		{
			return ((::Proto::TVShopGoodsSeenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::TVShopGoodsSeenRsp* Clone()
		{
			return ((::Proto::TVShopGoodsSeenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSSEENRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
