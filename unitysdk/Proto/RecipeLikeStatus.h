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

#define PROTO_RECIPELIKESTATUS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E10CE0)
#define PROTO_RECIPELIKESTATUS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E10CF0)
#define PROTO_RECIPELIKESTATUS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E10910)
#define PROTO_RECIPELIKESTATUS_CLONE_OFFSET UNITYSDK_OFFSET(0x6E11010)
#define PROTO_RECIPELIKESTATUS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E111B0)
#define PROTO_RECIPELIKESTATUS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E10860)
#define PROTO_RECIPELIKESTATUS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E11270)
#define PROTO_RECIPELIKESTATUS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E10E60)
#define PROTO_RECIPELIKESTATUS_GET_ISLIKE_OFFSET UNITYSDK_OFFSET(0x6E10D90)
#define PROTO_RECIPELIKESTATUS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E10FD0)
#define PROTO_RECIPELIKESTATUS_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6E10F80)
#define PROTO_RECIPELIKESTATUS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E10B10)
#define PROTO_RECIPELIKESTATUS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E10730)
#define PROTO_RECIPELIKESTATUS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E110A0)
#define PROTO_RECIPELIKESTATUS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E10DA0)
#define PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E10B30)
#define PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E109A0)
#define PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E10F90)
#define PROTO_RECIPELIKESTATUS_SET_ISLIKE_OFFSET UNITYSDK_OFFSET(0x6E11260)
#define PROTO_RECIPELIKESTATUS_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6E10D80)
#define PROTO_RECIPELIKESTATUS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E10BB0)
#define PROTO_RECIPELIKESTATUS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E10CB0)
#define PROTO_RECIPELIKESTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E10BE0)
#define PROTO_RECIPELIKESTATUS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E10E40)
#define PROTO_RECIPELIKESTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0x6E10DF0)

namespace Proto
{
	inline static constexpr unsigned int RecipeLikeStatus_TypeDefinitionIndex = 34677;

	class RecipeLikeStatus : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RecipeLikeStatus_TypeDefinitionIndex)->GetStaticField(0x1B3C0, 2);
		}
		::System::Boolean isLike_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 recipeId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RecipeLikeStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeLikeStatus*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RecipeLikeStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeLikeStatus*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RecipeLikeStatus* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeLikeStatus*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RecipeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsLike()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_GET_ISLIKE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RecipeLikeStatus*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RecipeLikeStatus*&))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_RecipeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_GET_PARSER_OFFSET))();
		}

		::Proto::RecipeLikeStatus* Clone()
		{
			return ((::Proto::RecipeLikeStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_CLONE_OFFSET))(this);
		}

		static ::Proto::RecipeLikeStatus* CreateInstance()
		{
			return ((::Proto::RecipeLikeStatus*(*)())((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsLike(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_SET_ISLIKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RecipeLikeStatus*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RecipeLikeStatus*&))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::RecipeLikeStatus* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RecipeLikeStatus*))((::PBYTE)hIl2Cpp + PROTO_RECIPELIKESTATUS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
