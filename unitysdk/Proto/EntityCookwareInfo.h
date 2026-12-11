#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityCookwareInfo_CookingOptionalOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityCookwareCookingInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYCOOKWAREINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73E67E0)
#define PROTO_ENTITYCOOKWAREINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73E6BC0)
#define PROTO_ENTITYCOOKWAREINFO_CLEARCOOKINGOPTIONAL_OFFSET UNITYSDK_OFFSET(0x73E7240)
#define PROTO_ENTITYCOOKWAREINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x73E6970)
#define PROTO_ENTITYCOOKWAREINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x73E6C90)
#define PROTO_ENTITYCOOKWAREINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E6710)
#define PROTO_ENTITYCOOKWAREINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73E67F0)
#define PROTO_ENTITYCOOKWAREINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E6560)
#define PROTO_ENTITYCOOKWAREINFO_GET_ACTIVEID_OFFSET UNITYSDK_OFFSET(0x73E67A0)
#define PROTO_ENTITYCOOKWAREINFO_GET_COOKINGOPTIONALCASE_OFFSET UNITYSDK_OFFSET(0x73E6A60)
#define PROTO_ENTITYCOOKWAREINFO_GET_COOKING_OFFSET UNITYSDK_OFFSET(0x73E66D0)
#define PROTO_ENTITYCOOKWAREINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E6570)
#define PROTO_ENTITYCOOKWAREINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73E70B0)
#define PROTO_ENTITYCOOKWAREINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73E70E0)
#define PROTO_ENTITYCOOKWAREINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E6FF0)
#define PROTO_ENTITYCOOKWAREINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73E6B70)
#define PROTO_ENTITYCOOKWAREINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E6690)
#define PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E6A70)
#define PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73E6E70)
#define PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E7210)
#define PROTO_ENTITYCOOKWAREINFO_SET_ACTIVEID_OFFSET UNITYSDK_OFFSET(0x73E6700)
#define PROTO_ENTITYCOOKWAREINFO_SET_COOKING_OFFSET UNITYSDK_OFFSET(0x73E6A50)
#define PROTO_ENTITYCOOKWAREINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E6DA0)
#define PROTO_ENTITYCOOKWAREINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x73E67B0)
#define PROTO_ENTITYCOOKWAREINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E6DD0)
#define PROTO_ENTITYCOOKWAREINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73E6CE0)
#define PROTO_ENTITYCOOKWAREINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x73E6780)

namespace Proto
{
	inline static constexpr unsigned int EntityCookwareInfo_TypeDefinitionIndex = 37274;

	class EntityCookwareInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityCookwareInfo_TypeDefinitionIndex)->GetStaticField(0x1DF60, 2);
		}
		::System::Object* cookingOptional_; // 0x20
		::Proto::EntityCookwareInfo_CookingOptionalOneofCase cookingOptionalCase_; // 0x28
		::System::UInt32 activeId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityCookwareInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityCookwareInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::EntityCookwareCookingInfo* get_Cooking()
		{
			return ((::Proto::EntityCookwareCookingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_GET_COOKING_OFFSET))(this);
		}

		::System::Void set_ActiveId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_SET_ACTIVEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EntityCookwareInfo* CreateInstance()
		{
			return ((::Proto::EntityCookwareInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ActiveId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_GET_ACTIVEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityCookwareInfo_CookingOptionalOneofCase get_CookingOptionalCase()
		{
			return ((::Proto::EntityCookwareInfo_CookingOptionalOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_GET_COOKINGOPTIONALCASE_OFFSET))(this);
		}

		::System::Void set_Cooking(::Proto::EntityCookwareCookingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareCookingInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_SET_COOKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntityCookwareInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityCookwareInfo* Clone()
		{
			return ((::Proto::EntityCookwareInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::EntityCookwareInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityCookwareInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearCookingOptional()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCOOKWAREINFO_CLEARCOOKINGOPTIONAL_OFFSET))(this);
		}
	};
}
