#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CurioShopBuyReq; }
namespace Proto { class CurioShopGoodsData; }
namespace System { class String; }

#define PROTO_CURIOSHOPBUYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x722A120)
#define PROTO_CURIOSHOPBUYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7229B60)
#define PROTO_CURIOSHOPBUYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7229170)
#define PROTO_CURIOSHOPBUYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7229340)
#define PROTO_CURIOSHOPBUYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7228F80)
#define PROTO_CURIOSHOPBUYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7229C70)
#define PROTO_CURIOSHOPBUYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7229E50)
#define PROTO_CURIOSHOPBUYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7229F90)
#define PROTO_CURIOSHOPBUYRSP_GET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x722A250)
#define PROTO_CURIOSHOPBUYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7229DD0)
#define PROTO_CURIOSHOPBUYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7229E40)
#define PROTO_CURIOSHOPBUYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x722A260)
#define PROTO_CURIOSHOPBUYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7229E60)
#define PROTO_CURIOSHOPBUYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7229A40)
#define PROTO_CURIOSHOPBUYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7229500)
#define PROTO_CURIOSHOPBUYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7229030)
#define PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x722A130)
#define PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7229820)
#define PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x722A0B0)
#define PROTO_CURIOSHOPBUYRSP_SET_GOODSDATA_OFFSET UNITYSDK_OFFSET(0x7229A30)
#define PROTO_CURIOSHOPBUYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7229DC0)
#define PROTO_CURIOSHOPBUYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7229C60)
#define PROTO_CURIOSHOPBUYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7229E10)
#define PROTO_CURIOSHOPBUYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x722A0F0)
#define PROTO_CURIOSHOPBUYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72290A0)
#define PROTO_CURIOSHOPBUYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72296C0)
#define PROTO_CURIOSHOPBUYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7229080)

namespace Proto
{
	inline static constexpr unsigned int CurioShopBuyRsp_TypeDefinitionIndex = 36615;

	class CurioShopBuyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopBuyRsp_TypeDefinitionIndex)->GetStaticField(0x1D4D8, 2);
		}
		::Proto::CurioShopBuyReq* req_; // 0x20
		::Proto::CurioShopGoodsData* goodsData_; // 0x28
		::System::Int32 retcode_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CurioShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CurioShopBuyRsp* CreateInstance()
		{
			return ((::Proto::CurioShopBuyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopBuyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CurioShopBuyRsp* Clone()
		{
			return ((::Proto::CurioShopBuyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GoodsData(::Proto::CurioShopGoodsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGoodsData*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_SET_GOODSDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CurioShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CurioShopBuyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::CurioShopBuyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyReq*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::CurioShopBuyReq* get_Req()
		{
			return ((::Proto::CurioShopBuyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CurioShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopBuyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopBuyRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CurioShopGoodsData* get_GoodsData()
		{
			return ((::Proto::CurioShopGoodsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_GET_GOODSDATA_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPBUYRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
