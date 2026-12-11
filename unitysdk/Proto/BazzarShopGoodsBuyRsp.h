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

#define PROTO_BAZZARSHOPGOODSBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEA6A0)
#define PROTO_BAZZARSHOPGOODSBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AEA900)
#define PROTO_BAZZARSHOPGOODSBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AEA840)
#define PROTO_BAZZARSHOPGOODSBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AEA720)
#define PROTO_BAZZARSHOPGOODSBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE9E80)
#define PROTO_BAZZARSHOPGOODSBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AEA530)
#define PROTO_BAZZARSHOPGOODSBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AEA400)
#define PROTO_BAZZARSHOPGOODSBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE9FE0)
#define PROTO_BAZZARSHOPGOODSBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AEA380)
#define PROTO_BAZZARSHOPGOODSBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AEA710)
#define PROTO_BAZZARSHOPGOODSBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AEA410)
#define PROTO_BAZZARSHOPGOODSBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEA100)
#define PROTO_BAZZARSHOPGOODSBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AEA430)
#define PROTO_BAZZARSHOPGOODSBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE9F30)
#define PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AEA6B0)
#define PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AEA230)
#define PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE9FA0)
#define PROTO_BAZZARSHOPGOODSBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6AEA420)
#define PROTO_BAZZARSHOPGOODSBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AE9E50)
#define PROTO_BAZZARSHOPGOODSBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AEA8D0)
#define PROTO_BAZZARSHOPGOODSBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AEA5D0)
#define PROTO_BAZZARSHOPGOODSBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AE9F80)
#define PROTO_BAZZARSHOPGOODSBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AEA3C0)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopGoodsBuyRsp_TypeDefinitionIndex = 33359;

	class BazzarShopGoodsBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopGoodsBuyRsp_TypeDefinitionIndex)->GetStaticField(0x190C0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BazzarShopGoodsBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::BazzarShopGoodsBuyRsp* CreateInstance()
		{
			return ((::Proto::BazzarShopGoodsBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BazzarShopGoodsBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::BazzarShopGoodsBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BazzarShopGoodsBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BazzarShopGoodsBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BazzarShopGoodsBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::BazzarShopGoodsBuyRsp* Clone()
		{
			return ((::Proto::BazzarShopGoodsBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BazzarShopGoodsBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BazzarShopGoodsBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODSBUYRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
