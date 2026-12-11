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
namespace Proto { class Recipe; }
namespace System { class String; }

#define PROTO_RECIPEALLRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFA480)
#define PROTO_RECIPEALLRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BFAC50)
#define PROTO_RECIPEALLRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BFA2C0)
#define PROTO_RECIPEALLRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6BFAB50)
#define PROTO_RECIPEALLRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BFA510)
#define PROTO_RECIPEALLRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BFA0C0)
#define PROTO_RECIPEALLRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BFA470)
#define PROTO_RECIPEALLRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFA6C0)
#define PROTO_RECIPEALLRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BFA690)
#define PROTO_RECIPEALLRSP_GET_RECIPEIDS_OFFSET UNITYSDK_OFFSET(0x6BFA430)
#define PROTO_RECIPEALLRSP_GET_RECIPELIST_OFFSET UNITYSDK_OFFSET(0x6BFACE0)
#define PROTO_RECIPEALLRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BFA7E0)
#define PROTO_RECIPEALLRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BFA490)
#define PROTO_RECIPEALLRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BFA970)
#define PROTO_RECIPEALLRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF9E80)
#define PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF9ED0)
#define PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BFABC0)
#define PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BFA910)
#define PROTO_RECIPEALLRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BFA440)
#define PROTO_RECIPEALLRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BFA940)
#define PROTO_RECIPEALLRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF9FC0)
#define PROTO_RECIPEALLRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BFA9E0)
#define PROTO_RECIPEALLRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF9D90)

namespace Proto
{
	inline static constexpr unsigned int RecipeAllRsp_TypeDefinitionIndex = 33689;

	class RecipeAllRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_recipeIDs_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(RecipeAllRsp_TypeDefinitionIndex)->GetStaticField(0x19EC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Recipe*>** StaticGet__repeated_recipeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Recipe*>**)Il2CppClass::FromTypeDefinitionIndex(RecipeAllRsp_TypeDefinitionIndex)->GetStaticField(0x19EC8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecipeAllRsp_TypeDefinitionIndex)->GetStaticField(0x19ED0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* recipeIDs_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Recipe*>* recipeList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RecipeAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAllRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RecipeAllRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RecipeAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RecipeAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAllRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RecipeIDs()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_GET_RECIPEIDS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RecipeAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RecipeAllRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RecipeAllRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAllRsp*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::RecipeAllRsp* CreateInstance()
		{
			return ((::Proto::RecipeAllRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RecipeAllRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeAllRsp*&))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::RecipeAllRsp* Clone()
		{
			return ((::Proto::RecipeAllRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Recipe*>* get_RecipeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Recipe*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPEALLRSP_GET_RECIPELIST_OFFSET))(this);
		}
	};
}
