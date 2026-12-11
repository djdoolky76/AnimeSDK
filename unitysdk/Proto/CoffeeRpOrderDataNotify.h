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
namespace Proto { class CoffeeRpOrderInfo; }
namespace System { class String; }

#define PROTO_COFFEERPORDERDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x820A4D0)
#define PROTO_COFFEERPORDERDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x820AD50)
#define PROTO_COFFEERPORDERDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x820A8E0)
#define PROTO_COFFEERPORDERDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x820AE00)
#define PROTO_COFFEERPORDERDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820ABC0)
#define PROTO_COFFEERPORDERDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x820A530)
#define PROTO_COFFEERPORDERDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x820AA70)
#define PROTO_COFFEERPORDERDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820A180)
#define PROTO_COFFEERPORDERDATANOTIFY_GET_ORDERINFOLIST_OFFSET UNITYSDK_OFFSET(0x820B0D0)
#define PROTO_COFFEERPORDERDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x820AA30)
#define PROTO_COFFEERPORDERDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x820B060)
#define PROTO_COFFEERPORDERDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x820AF00)
#define PROTO_COFFEERPORDERDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x820AE90)
#define PROTO_COFFEERPORDERDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x820A4E0)
#define PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x820B0E0)
#define PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x820A100)
#define PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x820ADC0)
#define PROTO_COFFEERPORDERDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x820B030)
#define PROTO_COFFEERPORDERDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x820A4A0)
#define PROTO_COFFEERPORDERDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x820A2A0)
#define PROTO_COFFEERPORDERDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x820AA80)
#define PROTO_COFFEERPORDERDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x820A3D0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderDataNotify_TypeDefinitionIndex = 28308;

	class CoffeeRpOrderDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D890, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpOrderInfo*>** StaticGet__repeated_orderInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpOrderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D898, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderInfo*>* orderInfoList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpOrderDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CoffeeRpOrderDataNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CoffeeRpOrderDataNotify* Clone()
		{
			return ((::Proto::CoffeeRpOrderDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpOrderDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderDataNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderInfo*>* get_OrderInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpOrderInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_GET_ORDERINFOLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
