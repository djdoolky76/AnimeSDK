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
namespace Proto { class ItemParams; }
namespace System { class String; }

#define PROTO_GACHAEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A86780)
#define PROTO_GACHAEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A87920)
#define PROTO_GACHAEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A87C70)
#define PROTO_GACHAEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A87500)
#define PROTO_GACHAEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A875A0)
#define PROTO_GACHAEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A872E0)
#define PROTO_GACHAEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A87070)
#define PROTO_GACHAEXCHANGERSP_GET_ALLCOLLECTREWARDLIST_OFFSET UNITYSDK_OFFSET(0x6A87E00)
#define PROTO_GACHAEXCHANGERSP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6A87590)
#define PROTO_GACHAEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A86F30)
#define PROTO_GACHAEXCHANGERSP_GET_EXCHANGEINDEX_OFFSET UNITYSDK_OFFSET(0x6A86600)
#define PROTO_GACHAEXCHANGERSP_GET_GACHAID_OFFSET UNITYSDK_OFFSET(0x6A874F0)
#define PROTO_GACHAEXCHANGERSP_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x6A87750)
#define PROTO_GACHAEXCHANGERSP_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6A86F20)
#define PROTO_GACHAEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A87760)
#define PROTO_GACHAEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A87E10)
#define PROTO_GACHAEXCHANGERSP_GET_SERVERPRICE_OFFSET UNITYSDK_OFFSET(0x6A878D0)
#define PROTO_GACHAEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A87E20)
#define PROTO_GACHAEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A86610)
#define PROTO_GACHAEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A87270)
#define PROTO_GACHAEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A87700)
#define PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A86DA0)
#define PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A86790)
#define PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A878E0)
#define PROTO_GACHAEXCHANGERSP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6A878C0)
#define PROTO_GACHAEXCHANGERSP_SET_EXCHANGEINDEX_OFFSET UNITYSDK_OFFSET(0x6A87DE0)
#define PROTO_GACHAEXCHANGERSP_SET_GACHAID_OFFSET UNITYSDK_OFFSET(0x6A86740)
#define PROTO_GACHAEXCHANGERSP_SET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x6A87050)
#define PROTO_GACHAEXCHANGERSP_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6A87060)
#define PROTO_GACHAEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A877A0)
#define PROTO_GACHAEXCHANGERSP_SET_SERVERPRICE_OFFSET UNITYSDK_OFFSET(0x6A87DF0)
#define PROTO_GACHAEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A86D70)
#define PROTO_GACHAEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A86750)
#define PROTO_GACHAEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A877B0)
#define PROTO_GACHAEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A871C0)
#define PROTO_GACHAEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A87080)

namespace Proto
{
	inline static constexpr unsigned int GachaExchangeRsp_TypeDefinitionIndex = 33141;

	class GachaExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x18C98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>** StaticGet__repeated_allCollectRewardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemParams*>**)Il2CppClass::FromTypeDefinitionIndex(GachaExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x18CA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* allCollectRewardList_; // 0x20
		::System::Boolean isAllCollected_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 itemId_; // 0x2C
		::System::UInt32 serverPrice_; // 0x30
		::System::UInt32 gachaId_; // 0x34
		::System::Int32 retcode_; // 0x38
		::System::UInt32 count_; // 0x3C
		::System::UInt32 exchangeIndex_; // 0x40

		::System::Void _ctor(::Proto::GachaExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_ExchangeIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_EXCHANGEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GachaId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_GACHAID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_ITEMID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsAllCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_ISALLCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GachaExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GachaExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GachaId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_GACHAID_OFFSET))(this);
		}

		::Proto::GachaExchangeRsp* Clone()
		{
			return ((::Proto::GachaExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_COUNT_OFFSET))(this);
		}

		static ::Proto::GachaExchangeRsp* CreateInstance()
		{
			return ((::Proto::GachaExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsAllCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_ISALLCOLLECTED_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ServerPrice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_SERVERPRICE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ExchangeIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_EXCHANGEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_ServerPrice(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_SET_SERVERPRICE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>* get_AllCollectRewardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemParams*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_ALLCOLLECTREWARDLIST_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GachaExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
