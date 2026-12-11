#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StorePageType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ShopGoodsData; }
namespace System { class String; }

#define PROTO_STOREPAGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6379260)
#define PROTO_STOREPAGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6379B80)
#define PROTO_STOREPAGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x63798B0)
#define PROTO_STOREPAGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x637A080)
#define PROTO_STOREPAGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x637A260)
#define PROTO_STOREPAGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63793C0)
#define PROTO_STOREPAGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x63798A0)
#define PROTO_STOREPAGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6379A50)
#define PROTO_STOREPAGEDATA_GET_GOODSDATALIST_OFFSET UNITYSDK_OFFSET(0x637A250)
#define PROTO_STOREPAGEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x637A150)
#define PROTO_STOREPAGEDATA_GET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x6379B70)
#define PROTO_STOREPAGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x637A3F0)
#define PROTO_STOREPAGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6379F50)
#define PROTO_STOREPAGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6379270)
#define PROTO_STOREPAGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6379350)
#define PROTO_STOREPAGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6379300)
#define PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x637A160)
#define PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63795B0)
#define PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6379A10)
#define PROTO_STOREPAGEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x637A110)
#define PROTO_STOREPAGEDATA_SET_PAGETYPE_OFFSET UNITYSDK_OFFSET(0x6379220)
#define PROTO_STOREPAGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x637A120)
#define PROTO_STOREPAGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6379230)
#define PROTO_STOREPAGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6379770)
#define PROTO_STOREPAGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6379E80)
#define PROTO_STOREPAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6379D30)

namespace Proto
{
	inline static constexpr unsigned int StorePageData_TypeDefinitionIndex = 29192;

	class StorePageData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StorePageData_TypeDefinitionIndex)->GetStaticField(0x12FA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopGoodsData*>** StaticGet__repeated_goodsDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopGoodsData*>**)Il2CppClass::FromTypeDefinitionIndex(StorePageData_TypeDefinitionIndex)->GetStaticField(0x12FB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>* goodsDataList_; // 0x20
		::Proto::StorePageType pageType_; // 0x28
		::System::UInt32 id_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StorePageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StorePageData*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_PageType(::Proto::StorePageType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StorePageType))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_SET_PAGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::StorePageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StorePageData*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StorePageData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StorePageData*&))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::StorePageData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StorePageData*&))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StorePageData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StorePageData*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StorePageType get_PageType()
		{
			return ((::Proto::StorePageType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_GET_PAGETYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::StorePageData* Clone()
		{
			return ((::Proto::StorePageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StorePageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StorePageData*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_GET_ID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>* get_GoodsDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopGoodsData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_GET_GOODSDATALIST_OFFSET))(this);
		}

		static ::Proto::StorePageData* CreateInstance()
		{
			return ((::Proto::StorePageData*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOREPAGEDATA_GET_PARSER_OFFSET))();
		}
	};
}
