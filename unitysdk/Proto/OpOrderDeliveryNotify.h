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
namespace Proto { class OpOrderDeliveryData; }
namespace System { class String; }

#define PROTO_OPORDERDELIVERYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65B55E0)
#define PROTO_OPORDERDELIVERYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65B6140)
#define PROTO_OPORDERDELIVERYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x65B5C50)
#define PROTO_OPORDERDELIVERYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x65B5F40)
#define PROTO_OPORDERDELIVERYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B55F0)
#define PROTO_OPORDERDELIVERYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65B51B0)
#define PROTO_OPORDERDELIVERYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x65B62E0)
#define PROTO_OPORDERDELIVERYNOTIFY_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x65B5DC0)
#define PROTO_OPORDERDELIVERYNOTIFY_GET_DELIVERYLIST_OFFSET UNITYSDK_OFFSET(0x65B5470)
#define PROTO_OPORDERDELIVERYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B5480)
#define PROTO_OPORDERDELIVERYNOTIFY_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x65B5F30)
#define PROTO_OPORDERDELIVERYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65B5FD0)
#define PROTO_OPORDERDELIVERYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65B6240)
#define PROTO_OPORDERDELIVERYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B58C0)
#define PROTO_OPORDERDELIVERYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65B5140)
#define PROTO_OPORDERDELIVERYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65B5790)
#define PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65B59F0)
#define PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65B62F0)
#define PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65B55A0)
#define PROTO_OPORDERDELIVERYNOTIFY_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x65B5BD0)
#define PROTO_OPORDERDELIVERYNOTIFY_SET_GOODSID_OFFSET UNITYSDK_OFFSET(0x65B5B80)
#define PROTO_OPORDERDELIVERYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65B5440)
#define PROTO_OPORDERDELIVERYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x65B5C20)
#define PROTO_OPORDERDELIVERYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x65B6010)
#define PROTO_OPORDERDELIVERYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65B57E0)
#define PROTO_OPORDERDELIVERYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x65B5DD0)

namespace Proto
{
	inline static constexpr unsigned int OpOrderDeliveryNotify_TypeDefinitionIndex = 30446;

	class OpOrderDeliveryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OpOrderDeliveryData*>** StaticGet__repeated_deliveryList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OpOrderDeliveryData*>**)Il2CppClass::FromTypeDefinitionIndex(OpOrderDeliveryNotify_TypeDefinitionIndex)->GetStaticField(0x15578, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpOrderDeliveryNotify_TypeDefinitionIndex)->GetStaticField(0x15580, 2);
		}
		::System::String* configId_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpOrderDeliveryData*>* deliveryList_; // 0x28
		::System::String* goodsId_; // 0x30

		::System::Void _ctor(::Proto::OpOrderDeliveryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::OpOrderDeliveryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpOrderDeliveryData*>* get_DeliveryList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OpOrderDeliveryData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_GET_DELIVERYLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::OpOrderDeliveryNotify* CreateInstance()
		{
			return ((::Proto::OpOrderDeliveryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::OpOrderDeliveryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpOrderDeliveryNotify*&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GoodsId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_SET_GOODSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ConfigId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::OpOrderDeliveryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_ConfigId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_GET_CONFIGID_OFFSET))(this);
		}

		::System::String* get_GoodsId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_GET_GOODSID_OFFSET))(this);
		}

		::Proto::OpOrderDeliveryNotify* Clone()
		{
			return ((::Proto::OpOrderDeliveryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::OpOrderDeliveryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::OpOrderDeliveryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpOrderDeliveryNotify*))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPORDERDELIVERYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
