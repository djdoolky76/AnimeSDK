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
namespace Proto { class CurioShopGoodsData; }
namespace System { class String; }

#define PROTO_CURIOSHOPGETDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D8D10)
#define PROTO_CURIOSHOPGETDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D9A40)
#define PROTO_CURIOSHOPGETDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D8D20)
#define PROTO_CURIOSHOPGETDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64D92E0)
#define PROTO_CURIOSHOPGETDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D9740)
#define PROTO_CURIOSHOPGETDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D9060)
#define PROTO_CURIOSHOPGETDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D8A20)
#define PROTO_CURIOSHOPGETDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D9620)
#define PROTO_CURIOSHOPGETDATARSP_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x64D9A20)
#define PROTO_CURIOSHOPGETDATARSP_GET_ISFIRSTRECHARGED_OFFSET UNITYSDK_OFFSET(0x64D9A30)
#define PROTO_CURIOSHOPGETDATARSP_GET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET UNITYSDK_OFFSET(0x64D9B60)
#define PROTO_CURIOSHOPGETDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D8E80)
#define PROTO_CURIOSHOPGETDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64D8A30)
#define PROTO_CURIOSHOPGETDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D9CA0)
#define PROTO_CURIOSHOPGETDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D8EC0)
#define PROTO_CURIOSHOPGETDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D8FF0)
#define PROTO_CURIOSHOPGETDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D98D0)
#define PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D94C0)
#define PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D8A40)
#define PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D95E0)
#define PROTO_CURIOSHOPGETDATARSP_SET_ISFIRSTRECHARGED_OFFSET UNITYSDK_OFFSET(0x64D9B50)
#define PROTO_CURIOSHOPGETDATARSP_SET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET UNITYSDK_OFFSET(0x64D8A10)
#define PROTO_CURIOSHOPGETDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64D8CD0)
#define PROTO_CURIOSHOPGETDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D99F0)
#define PROTO_CURIOSHOPGETDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D8CE0)
#define PROTO_CURIOSHOPGETDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D9B70)
#define PROTO_CURIOSHOPGETDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D9920)
#define PROTO_CURIOSHOPGETDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64D9370)

namespace Proto
{
	inline static constexpr unsigned int CurioShopGetDataRsp_TypeDefinitionIndex = 29899;

	class CurioShopGetDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CurioShopGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x14570, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CurioShopGoodsData*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CurioShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(CurioShopGetDataRsp_TypeDefinitionIndex)->GetStaticField(0x14578, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CurioShopGoodsData*>* goodsList_; // 0x20
		::System::Boolean isFirstRechargeGiftTaken_; // 0x28
		::System::Boolean isFirstRecharged_; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::CurioShopGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP__CCTOR_OFFSET))();
		}

		::System::Void set_IsFirstRechargeGiftTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_SET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CurioShopGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CurioShopGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CurioShopGetDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CurioShopGetDataRsp* Clone()
		{
			return ((::Proto::CurioShopGetDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::CurioShopGetDataRsp* CreateInstance()
		{
			return ((::Proto::CurioShopGetDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CurioShopGoodsData*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CurioShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_GOODSLIST_OFFSET))(this);
		}

		::System::Boolean get_IsFirstRecharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_ISFIRSTRECHARGED_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CurioShopGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CurioShopGetDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CurioShopGetDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsFirstRecharged(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_SET_ISFIRSTRECHARGED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsFirstRechargeGiftTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_GET_ISFIRSTRECHARGEGIFTTAKEN_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CurioShopGetDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CurioShopGetDataRsp*))((::PBYTE)hIl2Cpp + PROTO_CURIOSHOPGETDATARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
