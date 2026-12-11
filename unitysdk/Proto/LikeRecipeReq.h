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
namespace Proto { class RecipeLikeStatus; }
namespace System { class String; }

#define PROTO_LIKERECIPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E6400)
#define PROTO_LIKERECIPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E6A70)
#define PROTO_LIKERECIPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E6230)
#define PROTO_LIKERECIPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E6710)
#define PROTO_LIKERECIPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E69D0)
#define PROTO_LIKERECIPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E5FA0)
#define PROTO_LIKERECIPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E6940)
#define PROTO_LIKERECIPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E5D40)
#define PROTO_LIKERECIPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E6960)
#define PROTO_LIKERECIPEREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x81E6950)
#define PROTO_LIKERECIPEREQ_GET_RECIPELIKESTATUSLIST_OFFSET UNITYSDK_OFFSET(0x81E6700)
#define PROTO_LIKERECIPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E6810)
#define PROTO_LIKERECIPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E6520)
#define PROTO_LIKERECIPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E67A0)
#define PROTO_LIKERECIPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E65A0)
#define PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E6410)
#define PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E65F0)
#define PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E5D00)
#define PROTO_LIKERECIPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E69A0)
#define PROTO_LIKERECIPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E63D0)
#define PROTO_LIKERECIPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E5E60)
#define PROTO_LIKERECIPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E6680)
#define PROTO_LIKERECIPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81E5BE0)

namespace Proto
{
	inline static constexpr unsigned int LikeRecipeReq_TypeDefinitionIndex = 28207;

	class LikeRecipeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RecipeLikeStatus*>** StaticGet__repeated_recipeLikeStatusList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RecipeLikeStatus*>**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeReq_TypeDefinitionIndex)->GetStaticField(0x1EDD8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_recipeId_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeReq_TypeDefinitionIndex)->GetStaticField(0x1EDE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeReq_TypeDefinitionIndex)->GetStaticField(0x1EDE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* recipeId_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>* recipeLikeStatusList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LikeRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LikeRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::LikeRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LikeRecipeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LikeRecipeReq*&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>* get_RecipeLikeStatusList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_GET_RECIPELIKESTATUSLIST_OFFSET))(this);
		}

		::Proto::LikeRecipeReq* Clone()
		{
			return ((::Proto::LikeRecipeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LikeRecipeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeReq*&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::LikeRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LikeRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RecipeId()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_GET_RECIPEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LikeRecipeReq* CreateInstance()
		{
			return ((::Proto::LikeRecipeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPEREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
