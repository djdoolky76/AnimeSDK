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
namespace Proto { class ShopLimitData; }
namespace System { class String; }

#define PROTO_SHOPLIMITALLDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF4750)
#define PROTO_SHOPLIMITALLDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF40F0)
#define PROTO_SHOPLIMITALLDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF4B80)
#define PROTO_SHOPLIMITALLDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF4300)
#define PROTO_SHOPLIMITALLDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF4890)
#define PROTO_SHOPLIMITALLDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF4D10)
#define PROTO_SHOPLIMITALLDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF50D0)
#define PROTO_SHOPLIMITALLDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7FF4760)
#define PROTO_SHOPLIMITALLDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF4580)
#define PROTO_SHOPLIMITALLDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF4CD0)
#define PROTO_SHOPLIMITALLDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF4290)
#define PROTO_SHOPLIMITALLDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF4160)
#define PROTO_SHOPLIMITALLDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF4390)
#define PROTO_SHOPLIMITALLDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF4770)
#define PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF4030)
#define PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF46A0)
#define PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF4540)
#define PROTO_SHOPLIMITALLDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF4B50)
#define PROTO_SHOPLIMITALLDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF4720)
#define PROTO_SHOPLIMITALLDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF4A20)
#define PROTO_SHOPLIMITALLDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF47C0)
#define PROTO_SHOPLIMITALLDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF4400)

namespace Proto
{
	inline static constexpr unsigned int ShopLimitAllDataNotify_TypeDefinitionIndex = 40300;

	class ShopLimitAllDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ShopLimitData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ShopLimitData*>**)Il2CppClass::FromTypeDefinitionIndex(ShopLimitAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BDA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopLimitAllDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BDB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopLimitData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::ShopLimitAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ShopLimitAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ShopLimitAllDataNotify* Clone()
		{
			return ((::Proto::ShopLimitAllDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopLimitData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ShopLimitData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ShopLimitAllDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopLimitAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ShopLimitAllDataNotify* CreateInstance()
		{
			return ((::Proto::ShopLimitAllDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ShopLimitAllDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::ShopLimitAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ShopLimitAllDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitAllDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITALLDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
