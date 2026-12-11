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

#define PROTO_GALLERYRIDDLEOPTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D5EA60)
#define PROTO_GALLERYRIDDLEOPTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D5EE70)
#define PROTO_GALLERYRIDDLEOPTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D5E6B0)
#define PROTO_GALLERYRIDDLEOPTION_CLONE_OFFSET UNITYSDK_OFFSET(0x7D5E750)
#define PROTO_GALLERYRIDDLEOPTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D5EA70)
#define PROTO_GALLERYRIDDLEOPTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D5E970)
#define PROTO_GALLERYRIDDLEOPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5F2A0)
#define PROTO_GALLERYRIDDLEOPTION_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x7D5F2B0)
#define PROTO_GALLERYRIDDLEOPTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5EB20)
#define PROTO_GALLERYRIDDLEOPTION_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0x7D5EA50)
#define PROTO_GALLERYRIDDLEOPTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D5F250)
#define PROTO_GALLERYRIDDLEOPTION_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x7D5EA40)
#define PROTO_GALLERYRIDDLEOPTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D5ED10)
#define PROTO_GALLERYRIDDLEOPTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D5E540)
#define PROTO_GALLERYRIDDLEOPTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D5E7F0)
#define PROTO_GALLERYRIDDLEOPTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D5E4D0)
#define PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D5E5D0)
#define PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D5EFC0)
#define PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5F2C0)
#define PROTO_GALLERYRIDDLEOPTION_SET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x7D5EA30)
#define PROTO_GALLERYRIDDLEOPTION_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0x7D5F290)
#define PROTO_GALLERYRIDDLEOPTION_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x7D5E580)
#define PROTO_GALLERYRIDDLEOPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D5F220)
#define PROTO_GALLERYRIDDLEOPTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D5EE40)
#define PROTO_GALLERYRIDDLEOPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D5EC40)
#define PROTO_GALLERYRIDDLEOPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D5E910)
#define PROTO_GALLERYRIDDLEOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x7D5E520)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleOption_TypeDefinitionIndex = 39012;

	class GalleryRiddleOption : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleOption_TypeDefinitionIndex)->GetStaticField(0x1B660, 2);
		}
		::System::String* text_; // 0x20
		::System::UInt32 creatureId_; // 0x28
		::System::UInt32 optionId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleOption*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleOption*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleOption*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::GalleryRiddleOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleOption*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GalleryRiddleOption* Clone()
		{
			return ((::Proto::GalleryRiddleOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleOption*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CreatureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_SET_CREATUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_GET_TEXT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GalleryRiddleOption*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleOption*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_OptionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_GET_OPTIONID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GalleryRiddleOption* CreateInstance()
		{
			return ((::Proto::GalleryRiddleOption*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Text(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_SET_TEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_GET_PARSER_OFFSET))();
		}

		::System::Void set_OptionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_SET_OPTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleOption* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleOption*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_GET_CREATUREID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
