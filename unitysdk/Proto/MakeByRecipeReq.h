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

#define PROTO_MAKEBYRECIPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D84880)
#define PROTO_MAKEBYRECIPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D84610)
#define PROTO_MAKEBYRECIPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D84BD0)
#define PROTO_MAKEBYRECIPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D85180)
#define PROTO_MAKEBYRECIPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D84FC0)
#define PROTO_MAKEBYRECIPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D84B20)
#define PROTO_MAKEBYRECIPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D84B10)
#define PROTO_MAKEBYRECIPEREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7D84F60)
#define PROTO_MAKEBYRECIPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D848D0)
#define PROTO_MAKEBYRECIPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D84AA0)
#define PROTO_MAKEBYRECIPEREQ_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7D84710)
#define PROTO_MAKEBYRECIPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D849F0)
#define PROTO_MAKEBYRECIPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D84720)
#define PROTO_MAKEBYRECIPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D85070)
#define PROTO_MAKEBYRECIPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D84A10)
#define PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D84EE0)
#define PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D84C60)
#define PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D84890)
#define PROTO_MAKEBYRECIPEREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7D84A70)
#define PROTO_MAKEBYRECIPEREQ_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x7D84A60)
#define PROTO_MAKEBYRECIPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D84AE0)
#define PROTO_MAKEBYRECIPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D84850)
#define PROTO_MAKEBYRECIPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D84E10)
#define PROTO_MAKEBYRECIPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D84F70)
#define PROTO_MAKEBYRECIPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D84A80)

namespace Proto
{
	inline static constexpr unsigned int MakeByRecipeReq_TypeDefinitionIndex = 39100;

	class MakeByRecipeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MakeByRecipeReq_TypeDefinitionIndex)->GetStaticField(0x1EE08, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 recipeID_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::MakeByRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_RecipeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_GET_RECIPEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MakeByRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MakeByRecipeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MakeByRecipeReq*&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_RecipeID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MakeByRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MakeByRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::MakeByRecipeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeReq*))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_GET_COUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MakeByRecipeReq* CreateInstance()
		{
			return ((::Proto::MakeByRecipeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::MakeByRecipeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MakeByRecipeReq*&))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::MakeByRecipeReq* Clone()
		{
			return ((::Proto::MakeByRecipeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAKEBYRECIPEREQ_CLONE_OFFSET))(this);
		}
	};
}
