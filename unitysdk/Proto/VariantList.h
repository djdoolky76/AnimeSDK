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
namespace Proto { class Variant; }
namespace System { class String; }

#define PROTO_VARIANTLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6819380)
#define PROTO_VARIANTLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6819750)
#define PROTO_VARIANTLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x68193A0)
#define PROTO_VARIANTLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6818A30)
#define PROTO_VARIANTLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6819590)
#define PROTO_VARIANTLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6818F60)
#define PROTO_VARIANTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6818F00)
#define PROTO_VARIANTLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6818E40)
#define PROTO_VARIANTLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68196F0)
#define PROTO_VARIANTLIST_GET_VARIANTLIST__OFFSET UNITYSDK_OFFSET(0x6819390)
#define PROTO_VARIANTLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68194F0)
#define PROTO_VARIANTLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6818D10)
#define PROTO_VARIANTLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6818AA0)
#define PROTO_VARIANTLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6818F10)
#define PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6818C50)
#define PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68188C0)
#define PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6819720)
#define PROTO_VARIANTLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6819560)
#define PROTO_VARIANTLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6819350)
#define PROTO_VARIANTLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6818940)
#define PROTO_VARIANTLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6819280)
#define PROTO_VARIANTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6818B10)

namespace Proto
{
	inline static constexpr unsigned int VariantList_TypeDefinitionIndex = 26707;

	class VariantList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Variant*>** StaticGet__repeated_variantList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Variant*>**)Il2CppClass::FromTypeDefinitionIndex(VariantList_TypeDefinitionIndex)->GetStaticField(0x17280, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VariantList_TypeDefinitionIndex)->GetStaticField(0x17288, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Variant*>* variantList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::VariantList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantList*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::VariantList* Clone()
		{
			return ((::Proto::VariantList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::VariantList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VariantList*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::VariantList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VariantList*&))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::VariantList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantList*&))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Variant*>* get_VariantList_()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_GET_VARIANTLIST__OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::VariantList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantList*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::VariantList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VariantList*))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_TOSTRING_OFFSET))(this);
		}

		static ::Proto::VariantList* CreateInstance()
		{
			return ((::Proto::VariantList*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VARIANTLIST_CALCULATESIZE_OFFSET))(this);
		}
	};
}
