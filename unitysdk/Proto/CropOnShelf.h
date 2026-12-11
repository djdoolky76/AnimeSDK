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

#define PROTO_CROPONSHELF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x691B8B0)
#define PROTO_CROPONSHELF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x691B340)
#define PROTO_CROPONSHELF_CLEAR_OFFSET UNITYSDK_OFFSET(0x691BAF0)
#define PROTO_CROPONSHELF_CLONE_OFFSET UNITYSDK_OFFSET(0x68C0100)
#define PROTO_CROPONSHELF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691B8E0)
#define PROTO_CROPONSHELF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x691BA30)
#define PROTO_CROPONSHELF_EQUALS_OFFSET UNITYSDK_OFFSET(0x691B970)
#define PROTO_CROPONSHELF_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x691B960)
#define PROTO_CROPONSHELF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691B600)
#define PROTO_CROPONSHELF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x691BA00)
#define PROTO_CROPONSHELF_GET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x691B980)
#define PROTO_CROPONSHELF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x691B9C0)
#define PROTO_CROPONSHELF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x691B400)
#define PROTO_CROPONSHELF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x691B1F0)
#define PROTO_CROPONSHELF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x691B830)
#define PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x691B720)
#define PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x691BB90)
#define PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x691B5D0)
#define PROTO_CROPONSHELF_SET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x691B7E0)
#define PROTO_CROPONSHELF_SET_PRICEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x691B870)
#define PROTO_CROPONSHELF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x691B990)
#define PROTO_CROPONSHELF_WRITETO_OFFSET UNITYSDK_OFFSET(0x691B880)
#define PROTO_CROPONSHELF__CCTOR_OFFSET UNITYSDK_OFFSET(0x691B530)
#define PROTO_CROPONSHELF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x691B8C0)
#define PROTO_CROPONSHELF__CTOR_OFFSET UNITYSDK_OFFSET(0x691B2E0)

namespace Proto
{
	inline static constexpr unsigned int CropOnShelf_TypeDefinitionIndex = 32173;

	class CropOnShelf : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropOnShelf_TypeDefinitionIndex)->GetStaticField(0x18178, 2);
		}
		::System::String* cropTag_; // 0x20
		::System::UInt32 priceMultiplier_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CropOnShelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropOnShelf*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF__CTOR_1_OFFSET))(this);
		}

		::Proto::CropOnShelf* Clone()
		{
			return ((::Proto::CropOnShelf*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CropOnShelf*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropOnShelf*&))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PriceMultiplier(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_SET_PRICEMULTIPLIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CropOnShelf* CreateInstance()
		{
			return ((::Proto::CropOnShelf*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_CropTag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_GET_CROPTAG_OFFSET))(this);
		}

		::System::Void set_CropTag(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_SET_CROPTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CropOnShelf* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropOnShelf*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PriceMultiplier()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_GET_PRICEMULTIPLIER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CropOnShelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropOnShelf*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::CropOnShelf*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropOnShelf*&))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CropOnShelf* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropOnShelf*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPONSHELF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
