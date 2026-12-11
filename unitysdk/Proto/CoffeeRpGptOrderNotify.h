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
namespace Proto { class CoffeeRpOrderContent; }
namespace System { class String; }

#define PROTO_COFFEERPGPTORDERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6475C90)
#define PROTO_COFFEERPGPTORDERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64763B0)
#define PROTO_COFFEERPGPTORDERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6475DF0)
#define PROTO_COFFEERPGPTORDERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6475A00)
#define PROTO_COFFEERPGPTORDERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64764F0)
#define PROTO_COFFEERPGPTORDERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6476050)
#define PROTO_COFFEERPGPTORDERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6476030)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6475B40)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERCONTENTLIST_OFFSET UNITYSDK_OFFSET(0x64759F0)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x64767D0)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERIDLIST_OFFSET UNITYSDK_OFFSET(0x64767E0)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x64767F0)
#define PROTO_COFFEERPGPTORDERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64754B0)
#define PROTO_COFFEERPGPTORDERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6475620)
#define PROTO_COFFEERPGPTORDERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64754F0)
#define PROTO_COFFEERPGPTORDERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6475A90)
#define PROTO_COFFEERPGPTORDERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6476590)
#define PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6475310)
#define PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64765E0)
#define PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6475B00)
#define PROTO_COFFEERPGPTORDERNOTIFY_SET_ORDERCONTENT_OFFSET UNITYSDK_OFFSET(0x64759B0)
#define PROTO_COFFEERPGPTORDERNOTIFY_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6476040)
#define PROTO_COFFEERPGPTORDERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64759C0)
#define PROTO_COFFEERPGPTORDERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6475C60)
#define PROTO_COFFEERPGPTORDERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6475CA0)
#define PROTO_COFFEERPGPTORDERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6475890)
#define PROTO_COFFEERPGPTORDERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6475750)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpGptOrderNotify_TypeDefinitionIndex = 29667;

	class CoffeeRpGptOrderNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpGptOrderNotify_TypeDefinitionIndex)->GetStaticField(0x14528, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_orderIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpGptOrderNotify_TypeDefinitionIndex)->GetStaticField(0x14530, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpOrderContent*>** StaticGet__repeated_orderContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpOrderContent*>**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpGptOrderNotify_TypeDefinitionIndex)->GetStaticField(0x14538, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* orderIdList_; // 0x20
		::Proto::CoffeeRpOrderContent* orderContent_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderContent*>* orderContentList_; // 0x30
		::System::UInt32 orderId_; // 0x38

		::System::Void _ctor(::Proto::CoffeeRpGptOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CoffeeRpGptOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OrderContent(::Proto::CoffeeRpOrderContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderContent*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_SET_ORDERCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderContent*>* get_OrderContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderContent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERCONTENTLIST_OFFSET))(this);
		}

		::Proto::CoffeeRpGptOrderNotify* Clone()
		{
			return ((::Proto::CoffeeRpGptOrderNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpGptOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpGptOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoffeeRpGptOrderNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CoffeeRpGptOrderNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpGptOrderNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CoffeeRpOrderContent* get_OrderContent()
		{
			return ((::Proto::CoffeeRpOrderContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERCONTENT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpGptOrderNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpGptOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OrderIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERIDLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_GET_ORDERID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpGptOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpGptOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPGPTORDERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
