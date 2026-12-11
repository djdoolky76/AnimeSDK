#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MallShopType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class MallGoods; }
namespace System { class String; }

#define PROTO_MALLSHOP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6499760)
#define PROTO_MALLSHOP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x649A040)
#define PROTO_MALLSHOP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6499A80)
#define PROTO_MALLSHOP_CLONE_OFFSET UNITYSDK_OFFSET(0x6465960)
#define PROTO_MALLSHOP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6465AC0)
#define PROTO_MALLSHOP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64994D0)
#define PROTO_MALLSHOP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6499910)
#define PROTO_MALLSHOP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64997F0)
#define PROTO_MALLSHOP_GET_GOODSLIST_OFFSET UNITYSDK_OFFSET(0x6499BF0)
#define PROTO_MALLSHOP_GET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0x6499BE0)
#define PROTO_MALLSHOP_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6499CA0)
#define PROTO_MALLSHOP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6499770)
#define PROTO_MALLSHOP_GET_SHOPTYPE_OFFSET UNITYSDK_OFFSET(0x649A1E0)
#define PROTO_MALLSHOP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6499950)
#define PROTO_MALLSHOP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6465F30)
#define PROTO_MALLSHOP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6499460)
#define PROTO_MALLSHOP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6499C50)
#define PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6499340)
#define PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6499DE0)
#define PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64997B0)
#define PROTO_MALLSHOP_SET_ISCLOSE_OFFSET UNITYSDK_OFFSET(0x6499C10)
#define PROTO_MALLSHOP_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6499C00)
#define PROTO_MALLSHOP_SET_SHOPTYPE_OFFSET UNITYSDK_OFFSET(0x6499330)
#define PROTO_MALLSHOP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6499C20)
#define PROTO_MALLSHOP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6499920)
#define PROTO_MALLSHOP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6499CB0)
#define PROTO_MALLSHOP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6499260)
#define PROTO_MALLSHOP__CTOR_OFFSET UNITYSDK_OFFSET(0x6499110)

namespace Proto
{
	inline static constexpr unsigned int MallShop_TypeDefinitionIndex = 29738;

	class MallShop : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::MallGoods*>** StaticGet__repeated_goodsList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MallGoods*>**)Il2CppClass::FromTypeDefinitionIndex(MallShop_TypeDefinitionIndex)->GetStaticField(0x14730, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MallShop_TypeDefinitionIndex)->GetStaticField(0x14738, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallGoods*>* goodsList_; // 0x20
		::System::Boolean isClose_; // 0x28
		::System::Byte _padding0[0x3];
		::Proto::MallShopType shopType_; // 0x2C
		::System::UInt32 nextRefreshTime_; // 0x30

		::System::Void _ctor(::Proto::MallShop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShop*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MALLSHOP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ShopType(::Proto::MallShopType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShopType))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_SET_SHOPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MallShop*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShop*&))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::MallShop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShop*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MallShop* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MallShop*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsClose()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_ISCLOSE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallGoods*>* get_GoodsList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallGoods*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_GOODSLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MallShop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallShop*))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NextRefreshTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClose(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_SET_ISCLOSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MallShop*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MallShop*&))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NextRefreshTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::MallShop* CreateInstance()
		{
			return ((::Proto::MallShop*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MallShop* Clone()
		{
			return ((::Proto::MallShop*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::MallShopType get_ShopType()
		{
			return ((::Proto::MallShopType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLSHOP_GET_SHOPTYPE_OFFSET))(this);
		}
	};
}
