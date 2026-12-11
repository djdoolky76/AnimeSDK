#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Recipe; }
namespace System { class String; }

#define PROTO_RECIPEADDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6537250)
#define PROTO_RECIPEADDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6537A40)
#define PROTO_RECIPEADDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65378F0)
#define PROTO_RECIPEADDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6536F50)
#define PROTO_RECIPEADDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65373A0)
#define PROTO_RECIPEADDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65370A0)
#define PROTO_RECIPEADDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6537A30)
#define PROTO_RECIPEADDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6536E00)
#define PROTO_RECIPEADDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6537760)
#define PROTO_RECIPEADDRSP_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6537380)
#define PROTO_RECIPEADDRSP_GET_RECIPE_OFFSET UNITYSDK_OFFSET(0x6537210)
#define PROTO_RECIPEADDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65374C0)
#define PROTO_RECIPEADDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6537260)
#define PROTO_RECIPEADDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6536FE0)
#define PROTO_RECIPEADDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6537450)
#define PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65377B0)
#define PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65375F0)
#define PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6536DC0)
#define PROTO_RECIPEADDRSP_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6537390)
#define PROTO_RECIPEADDRSP_SET_RECIPE_OFFSET UNITYSDK_OFFSET(0x65377A0)
#define PROTO_RECIPEADDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6536F20)
#define PROTO_RECIPEADDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6537220)
#define PROTO_RECIPEADDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6537B00)
#define PROTO_RECIPEADDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6537050)
#define PROTO_RECIPEADDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65374A0)

namespace Proto
{
	inline static constexpr unsigned int RecipeAddRsp_TypeDefinitionIndex = 30134;

	class RecipeAddRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecipeAddRsp_TypeDefinitionIndex)->GetStaticField(0x15080, 2);
		}
		::Proto::Recipe* recipe_; // 0x20
		::System::UInt32 recipeID_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RecipeAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAddRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::RecipeAddRsp* Clone()
		{
			return ((::Proto::RecipeAddRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RecipeAddRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::Recipe* get_Recipe()
		{
			return ((::Proto::Recipe*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_GET_RECIPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RecipeAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAddRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RecipeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void set_RecipeID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RecipeAddRsp* CreateInstance()
		{
			return ((::Proto::RecipeAddRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Recipe(::Proto::Recipe* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Recipe*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_SET_RECIPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RecipeAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAddRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RecipeAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RecipeAddRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RecipeAddRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RecipeAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECIPEADDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
