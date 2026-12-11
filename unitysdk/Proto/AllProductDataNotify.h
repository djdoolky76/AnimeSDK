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
namespace Proto { class ProductData; }
namespace System { class String; }

#define PROTO_ALLPRODUCTDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64E5520)
#define PROTO_ALLPRODUCTDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64E6440)
#define PROTO_ALLPRODUCTDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64E5900)
#define PROTO_ALLPRODUCTDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64E5A50)
#define PROTO_ALLPRODUCTDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E62B0)
#define PROTO_ALLPRODUCTDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64E5530)
#define PROTO_ALLPRODUCTDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64E6170)
#define PROTO_ALLPRODUCTDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E5FC0)
#define PROTO_ALLPRODUCTDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64E6130)
#define PROTO_ALLPRODUCTDATANOTIFY_GET_PRODUCTLIST_OFFSET UNITYSDK_OFFSET(0x64E60E0)
#define PROTO_ALLPRODUCTDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64E64B0)
#define PROTO_ALLPRODUCTDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E5D60)
#define PROTO_ALLPRODUCTDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64E5AE0)
#define PROTO_ALLPRODUCTDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E6230)
#define PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E5DD0)
#define PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64E61B0)
#define PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E60F0)
#define PROTO_ALLPRODUCTDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64E6280)
#define PROTO_ALLPRODUCTDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64E6180)
#define PROTO_ALLPRODUCTDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E5E90)
#define PROTO_ALLPRODUCTDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64E5B50)
#define PROTO_ALLPRODUCTDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64E5C90)

namespace Proto
{
	inline static constexpr unsigned int AllProductDataNotify_TypeDefinitionIndex = 29916;

	class AllProductDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllProductDataNotify_TypeDefinitionIndex)->GetStaticField(0x14470, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ProductData*>** StaticGet__repeated_productList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ProductData*>**)Il2CppClass::FromTypeDefinitionIndex(AllProductDataNotify_TypeDefinitionIndex)->GetStaticField(0x14478, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ProductData*>* productList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AllProductDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllProductDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllProductDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllProductDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AllProductDataNotify* Clone()
		{
			return ((::Proto::AllProductDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllProductDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllProductDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ProductData*>* get_ProductList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ProductData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_GET_PRODUCTLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AllProductDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllProductDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllProductDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllProductDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AllProductDataNotify* CreateInstance()
		{
			return ((::Proto::AllProductDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllProductDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllProductDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLPRODUCTDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
