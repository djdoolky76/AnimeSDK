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
namespace Proto { class MallShop; }
namespace System { class String; }

#define PROTO_MALLALLSHOPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D79D20)
#define PROTO_MALLALLSHOPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D7A600)
#define PROTO_MALLALLSHOPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D7A0E0)
#define PROTO_MALLALLSHOPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D7A230)
#define PROTO_MALLALLSHOPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7A8A0)
#define PROTO_MALLALLSHOPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D79D30)
#define PROTO_MALLALLSHOPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D7AC50)
#define PROTO_MALLALLSHOPNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7D7A5F0)
#define PROTO_MALLALLSHOPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7AB30)
#define PROTO_MALLALLSHOPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D7A860)
#define PROTO_MALLALLSHOPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D7A670)
#define PROTO_MALLALLSHOPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7A470)
#define PROTO_MALLALLSHOPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D7A2C0)
#define PROTO_MALLALLSHOPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D7A5A0)
#define PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D7AA30)
#define PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D7A7B0)
#define PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D7AAF0)
#define PROTO_MALLALLSHOPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D79BC0)
#define PROTO_MALLALLSHOPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D7A830)
#define PROTO_MALLALLSHOPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D79BF0)
#define PROTO_MALLALLSHOPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D7A330)
#define PROTO_MALLALLSHOPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D7A6E0)

namespace Proto
{
	inline static constexpr unsigned int MallAllShopNotify_TypeDefinitionIndex = 39068;

	class MallAllShopNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MallAllShopNotify_TypeDefinitionIndex)->GetStaticField(0x1CF40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::MallShop*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::MallShop*>**)Il2CppClass::FromTypeDefinitionIndex(MallAllShopNotify_TypeDefinitionIndex)->GetStaticField(0x1CF48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallShop*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MallAllShopNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallAllShopNotify*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MallAllShopNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallAllShopNotify*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::MallAllShopNotify* Clone()
		{
			return ((::Proto::MallAllShopNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MallAllShopNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MallAllShopNotify*&))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallShop*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::MallShop*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MallAllShopNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallAllShopNotify*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::MallAllShopNotify* CreateInstance()
		{
			return ((::Proto::MallAllShopNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::MallAllShopNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MallAllShopNotify*&))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::MallAllShopNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MallAllShopNotify*))((::PBYTE)hIl2Cpp + PROTO_MALLALLSHOPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
