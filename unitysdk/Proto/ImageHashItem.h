#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_IMAGEHASHITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7FD60)
#define PROTO_IMAGEHASHITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E7F9B0)
#define PROTO_IMAGEHASHITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E7FE50)
#define PROTO_IMAGEHASHITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x6E80420)
#define PROTO_IMAGEHASHITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7FB30)
#define PROTO_IMAGEHASHITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E7FDA0)
#define PROTO_IMAGEHASHITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E7FB20)
#define PROTO_IMAGEHASHITEM_GET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6E7FC50)
#define PROTO_IMAGEHASHITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7FF20)
#define PROTO_IMAGEHASHITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E80300)
#define PROTO_IMAGEHASHITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E803F0)
#define PROTO_IMAGEHASHITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E80040)
#define PROTO_IMAGEHASHITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E801C0)
#define PROTO_IMAGEHASHITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E7FBE0)
#define PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E80340)
#define PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E7FC60)
#define PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E7FEE0)
#define PROTO_IMAGEHASHITEM_SET_CONTENTMD5HEX_OFFSET UNITYSDK_OFFSET(0x6E7FA00)
#define PROTO_IMAGEHASHITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E7FD70)
#define PROTO_IMAGEHASHITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E802D0)
#define PROTO_IMAGEHASHITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E7FA50)
#define PROTO_IMAGEHASHITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E80170)
#define PROTO_IMAGEHASHITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x6E7FC30)

namespace Proto
{
	inline static constexpr unsigned int ImageHashItem_TypeDefinitionIndex = 34912;

	class ImageHashItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ImageHashItem_TypeDefinitionIndex)->GetStaticField(0x18388, 2);
		}
		::System::String* contentMd5Hex_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ImageHashItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImageHashItem*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ContentMd5Hex(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_SET_CONTENTMD5HEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ImageHashItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ImageHashItem*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ImageHashItem* CreateInstance()
		{
			return ((::Proto::ImageHashItem*(*)())((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ImageHashItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ImageHashItem*&))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_ContentMd5Hex()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_GET_CONTENTMD5HEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ImageHashItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImageHashItem*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ImageHashItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImageHashItem*&))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ImageHashItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ImageHashItem*))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ImageHashItem* Clone()
		{
			return ((::Proto::ImageHashItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_IMAGEHASHITEM_CLONE_OFFSET))(this);
		}
	};
}
