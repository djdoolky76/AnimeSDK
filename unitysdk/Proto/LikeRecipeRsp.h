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

#define PROTO_LIKERECIPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC1BF0)
#define PROTO_LIKERECIPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EC1F60)
#define PROTO_LIKERECIPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EC1D30)
#define PROTO_LIKERECIPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7EC2960)
#define PROTO_LIKERECIPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC1C40)
#define PROTO_LIKERECIPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EC2530)
#define PROTO_LIKERECIPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EC2B50)
#define PROTO_LIKERECIPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC2800)
#define PROTO_LIKERECIPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EC2920)
#define PROTO_LIKERECIPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EC29F0)
#define PROTO_LIKERECIPERSP_GET_SUCCESSID_OFFSET UNITYSDK_OFFSET(0x7EC24B0)
#define PROTO_LIKERECIPERSP_GET_SUCCESSRECIPELIKESTATUSLIST_OFFSET UNITYSDK_OFFSET(0x7EC1C00)
#define PROTO_LIKERECIPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EC20B0)
#define PROTO_LIKERECIPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC1ED0)
#define PROTO_LIKERECIPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EC24C0)
#define PROTO_LIKERECIPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EC1CE0)
#define PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EC2A00)
#define PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EC21E0)
#define PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EC27C0)
#define PROTO_LIKERECIPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7EC2B40)
#define PROTO_LIKERECIPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EC1C10)
#define PROTO_LIKERECIPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EC2080)
#define PROTO_LIKERECIPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EC2370)
#define PROTO_LIKERECIPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EC1AD0)
#define PROTO_LIKERECIPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7EC1A50)

namespace Proto
{
	inline static constexpr unsigned int LikeRecipeRsp_TypeDefinitionIndex = 39547;

	class LikeRecipeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeRsp_TypeDefinitionIndex)->GetStaticField(0x1EDF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_successId_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeRsp_TypeDefinitionIndex)->GetStaticField(0x1EDF8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RecipeLikeStatus*>** StaticGet__repeated_successRecipeLikeStatusList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RecipeLikeStatus*>**)Il2CppClass::FromTypeDefinitionIndex(LikeRecipeRsp_TypeDefinitionIndex)->GetStaticField(0x1EE00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>* successRecipeLikeStatusList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* successId_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::LikeRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>* get_SuccessRecipeLikeStatusList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RecipeLikeStatus*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_GET_SUCCESSRECIPELIKESTATUSLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LikeRecipeRsp* CreateInstance()
		{
			return ((::Proto::LikeRecipeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::LikeRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SuccessId()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_GET_SUCCESSID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LikeRecipeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeRsp*&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_GET_PARSER_OFFSET))();
		}

		::Proto::LikeRecipeRsp* Clone()
		{
			return ((::Proto::LikeRecipeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LikeRecipeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LikeRecipeRsp*&))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LikeRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LikeRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LikeRecipeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LikeRecipeRsp*))((::PBYTE)hIl2Cpp + PROTO_LIKERECIPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
