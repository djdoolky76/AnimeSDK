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
namespace Proto { class GuidCountPair; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_COOKRECIPETRYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7439280)
#define PROTO_COOKRECIPETRYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74388D0)
#define PROTO_COOKRECIPETRYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7439730)
#define PROTO_COOKRECIPETRYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7439B50)
#define PROTO_COOKRECIPETRYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7439470)
#define PROTO_COOKRECIPETRYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74385A0)
#define PROTO_COOKRECIPETRYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74388C0)
#define PROTO_COOKRECIPETRYREQ_GET_COOKWAREID_OFFSET UNITYSDK_OFFSET(0x7439D40)
#define PROTO_COOKRECIPETRYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7439BE0)
#define PROTO_COOKRECIPETRYREQ_GET_GUIDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x7439B30)
#define PROTO_COOKRECIPETRYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7439D60)
#define PROTO_COOKRECIPETRYREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7439930)
#define PROTO_COOKRECIPETRYREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x74392D0)
#define PROTO_COOKRECIPETRYREQ_GET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x7438DA0)
#define PROTO_COOKRECIPETRYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7439600)
#define PROTO_COOKRECIPETRYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74392F0)
#define PROTO_COOKRECIPETRYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7438530)
#define PROTO_COOKRECIPETRYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7438870)
#define PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7439940)
#define PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7438EE0)
#define PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7439D00)
#define PROTO_COOKRECIPETRYREQ_SET_COOKWAREID_OFFSET UNITYSDK_OFFSET(0x7439B40)
#define PROTO_COOKRECIPETRYREQ_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7439D50)
#define PROTO_COOKRECIPETRYREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7439290)
#define PROTO_COOKRECIPETRYREQ_SET_STOVEGUID_OFFSET UNITYSDK_OFFSET(0x74392E0)
#define PROTO_COOKRECIPETRYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74392A0)
#define PROTO_COOKRECIPETRYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7439250)
#define PROTO_COOKRECIPETRYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7438DB0)
#define PROTO_COOKRECIPETRYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7438CD0)
#define PROTO_COOKRECIPETRYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7438B30)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryReq_TypeDefinitionIndex = 37425;

	class CookRecipeTryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryReq_TypeDefinitionIndex)->GetStaticField(0x1E008, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>** StaticGet__repeated_guidCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuidCountPair*>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryReq_TypeDefinitionIndex)->GetStaticField(0x1E010, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* guidCountList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt64 stoveGuid_; // 0x30
		::System::UInt32 cookwareId_; // 0x38
		::System::UInt32 recipeId_; // 0x3C

		::System::Void _ctor(::Proto::CookRecipeTryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipeTryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeTryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeTryReq*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CookRecipeTryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeTryReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_StoveGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_STOVEGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_StoveGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_SET_STOVEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::CookRecipeTryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CookRecipeTryReq* CreateInstance()
		{
			return ((::Proto::CookRecipeTryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>* get_GuidCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuidCountPair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_GUIDCOUNTLIST_OFFSET))(this);
		}

		::System::Void set_CookwareId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_SET_COOKWAREID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookRecipeTryReq* Clone()
		{
			return ((::Proto::CookRecipeTryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeTryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryReq*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CookwareId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_COOKWAREID_OFFSET))(this);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYREQ_GET_PARSER_OFFSET))();
		}
	};
}
