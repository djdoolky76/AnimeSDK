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

#define PROTO_REMOVERECIPENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3E2C0)
#define PROTO_REMOVERECIPENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C3EC60)
#define PROTO_REMOVERECIPENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C3E370)
#define PROTO_REMOVERECIPENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C3E990)
#define PROTO_REMOVERECIPENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3E5B0)
#define PROTO_REMOVERECIPENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C3E2D0)
#define PROTO_REMOVERECIPENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C3EC40)
#define PROTO_REMOVERECIPENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3E6F0)
#define PROTO_REMOVERECIPENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C3E950)
#define PROTO_REMOVERECIPENOTIFY_GET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6C3EC50)
#define PROTO_REMOVERECIPENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C3E820)
#define PROTO_REMOVERECIPENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3E810)
#define PROTO_REMOVERECIPENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C3EAB0)
#define PROTO_REMOVERECIPENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3E660)
#define PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3EBB0)
#define PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3E490)
#define PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C3E6B0)
#define PROTO_REMOVERECIPENOTIFY_SET_RECIPEID_OFFSET UNITYSDK_OFFSET(0x6C3E5A0)
#define PROTO_REMOVERECIPENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3E400)
#define PROTO_REMOVERECIPENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C3EC10)
#define PROTO_REMOVERECIPENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C3ECE0)
#define PROTO_REMOVERECIPENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C3E470)
#define PROTO_REMOVERECIPENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C3E430)

namespace Proto
{
	inline static constexpr unsigned int RemoveRecipeNotify_TypeDefinitionIndex = 33841;

	class RemoveRecipeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveRecipeNotify_TypeDefinitionIndex)->GetStaticField(0x19EE0, 2);
		}
		::System::UInt32 recipeID_; // 0x20

		::System::Void _ctor(::Proto::RemoveRecipeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveRecipeNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveRecipeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveRecipeNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RecipeID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_SET_RECIPEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RemoveRecipeNotify* CreateInstance()
		{
			return ((::Proto::RemoveRecipeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::RemoveRecipeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveRecipeNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveRecipeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveRecipeNotify*&))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::RemoveRecipeNotify* Clone()
		{
			return ((::Proto::RemoveRecipeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RemoveRecipeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveRecipeNotify*))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RecipeID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_GET_RECIPEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RemoveRecipeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveRecipeNotify*&))((::PBYTE)hIl2Cpp + PROTO_REMOVERECIPENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
