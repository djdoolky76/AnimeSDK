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
namespace Proto { class IdCountPair; }
namespace System { class String; }

#define PROTO_OPORDERDELIVERYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CAFBF0)
#define PROTO_OPORDERDELIVERYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CB0EE0)
#define PROTO_OPORDERDELIVERYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CAFC00)
#define PROTO_OPORDERDELIVERYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6CB0CC0)
#define PROTO_OPORDERDELIVERYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB0690)
#define PROTO_OPORDERDELIVERYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CAFDB0)
#define PROTO_OPORDERDELIVERYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB0520)
#define PROTO_OPORDERDELIVERYDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6CB0340)
#define PROTO_OPORDERDELIVERYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB0530)
#define PROTO_OPORDERDELIVERYDATA_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6CB0AB0)
#define PROTO_OPORDERDELIVERYDATA_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6CB0990)
#define PROTO_OPORDERDELIVERYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CB03B0)
#define PROTO_OPORDERDELIVERYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CB0850)
#define PROTO_OPORDERDELIVERYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB03F0)
#define PROTO_OPORDERDELIVERYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CAFD40)
#define PROTO_OPORDERDELIVERYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CB0800)
#define PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CB0D50)
#define PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CB0AC0)
#define PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CB0650)
#define PROTO_OPORDERDELIVERYDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6CB0940)
#define PROTO_OPORDERDELIVERYDATA_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6CB08F0)
#define PROTO_OPORDERDELIVERYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CB0350)
#define PROTO_OPORDERDELIVERYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CB0380)
#define PROTO_OPORDERDELIVERYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CB09A0)
#define PROTO_OPORDERDELIVERYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CB0280)
#define PROTO_OPORDERDELIVERYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6CB0150)

namespace Proto
{
	inline static constexpr unsigned int OpOrderDeliveryData_TypeDefinitionIndex = 34153;

	class OpOrderDeliveryData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpOrderDeliveryData_TypeDefinitionIndex)->GetStaticField(0x15568, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::IdCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(OpOrderDeliveryData_TypeDefinitionIndex)->GetStaticField(0x15570, 2);
		}
		::System::String* goodsId_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* itemList_; // 0x28
		::System::String* configId_; // 0x30

		::System::Void _ctor(::Proto::OpOrderDeliveryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryData*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::OpOrderDeliveryData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryData*&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_ConfigId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::OpOrderDeliveryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryData*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::OpOrderDeliveryData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpOrderDeliveryData*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::OpOrderDeliveryData* CreateInstance()
		{
			return ((::Proto::OpOrderDeliveryData*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::OpOrderDeliveryData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryData*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::IdCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_GET_ITEMLIST_OFFSET))(this);
		}

		::System::String* get_GoodsId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_GET_GOODSID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::OpOrderDeliveryData* Clone()
		{
			return ((::Proto::OpOrderDeliveryData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_GoodsId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::OpOrderDeliveryData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpOrderDeliveryData*&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
