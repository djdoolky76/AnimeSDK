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

#define PROTO_RECIPE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4A650)
#define PROTO_RECIPE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A4A990)
#define PROTO_RECIPE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A4B300)
#define PROTO_RECIPE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A4AE50)
#define PROTO_RECIPE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4B410)
#define PROTO_RECIPE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A4A8D0)
#define PROTO_RECIPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A4B400)
#define PROTO_RECIPE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4ACE0)
#define PROTO_RECIPE_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0x6A4AB70)
#define PROTO_RECIPE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A4A620)
#define PROTO_RECIPE_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6A4AFA0)
#define PROTO_RECIPE_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A4AFB0)
#define PROTO_RECIPE_GET_USETIMES_OFFSET UNITYSDK_OFFSET(0x6A4A7C0)
#define PROTO_RECIPE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A4B3C0)
#define PROTO_RECIPE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4AB80)
#define PROTO_RECIPE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A4A7D0)
#define PROTO_RECIPE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A4B2C0)
#define PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4A700)
#define PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A4AFC0)
#define PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A4ACB0)
#define PROTO_RECIPE_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0x6A4B4A0)
#define PROTO_RECIPE_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6A4AE10)
#define PROTO_RECIPE_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6A4B4B0)
#define PROTO_RECIPE_SET_USETIMES_OFFSET UNITYSDK_OFFSET(0x6A4AE00)
#define PROTO_RECIPE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A4AE20)
#define PROTO_RECIPE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A4B390)
#define PROTO_RECIPE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A4A660)
#define PROTO_RECIPE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A4AF40)
#define PROTO_RECIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A4B480)

namespace Proto
{
	inline static constexpr unsigned int Recipe_TypeDefinitionIndex = 32987;

	class Recipe : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Recipe_TypeDefinitionIndex)->GetStaticField(0x18E88, 2);
		}
		::System::UInt64 timestamp_; // 0x20
		::System::UInt32 recipeId_; // 0x28
		::System::UInt32 useTimes_; // 0x2C
		::System::Boolean isLike_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Recipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + PROTO_RECIPE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_UseTimes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_USETIMES_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Recipe*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*&))((::PBYTE)hIl2Cpp + PROTO_RECIPE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsLike()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_ISLIKE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_UseTimes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECIPE_SET_USETIMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECIPE_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_TOSTRING_OFFSET))(this);
		}

		::Proto::Recipe* Clone()
		{
			return ((::Proto::Recipe*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_RECIPEID_OFFSET))(this);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::Recipe*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Recipe*&))((::PBYTE)hIl2Cpp + PROTO_RECIPE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::Recipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::Recipe* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::Recipe* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + PROTO_RECIPE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::Recipe* CreateInstance()
		{
			return ((::Proto::Recipe*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECIPE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsLike(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RECIPE_SET_ISLIKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RECIPE_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
