#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LlmEntity_KindOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LlmEntityNpc; }
namespace Proto { class LlmEntityObject; }
namespace Proto { class LlmEntityPlayer; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LLMENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C3F960)
#define PROTO_LLMENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C3FCF0)
#define PROTO_LLMENTITY_CLEARKIND_OFFSET UNITYSDK_OFFSET(0x7C3FCD0)
#define PROTO_LLMENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C3F680)
#define PROTO_LLMENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7BFC750)
#define PROTO_LLMENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BFC010)
#define PROTO_LLMENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C3F3E0)
#define PROTO_LLMENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C3F200)
#define PROTO_LLMENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C3F0E0)
#define PROTO_LLMENTITY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7C3F090)
#define PROTO_LLMENTITY_GET_KINDCASE_OFFSET UNITYSDK_OFFSET(0x7C3FCC0)
#define PROTO_LLMENTITY_GET_NPC_OFFSET UNITYSDK_OFFSET(0x7C3EEC0)
#define PROTO_LLMENTITY_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x7C3EF40)
#define PROTO_LLMENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C3F920)
#define PROTO_LLMENTITY_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x7C3EE60)
#define PROTO_LLMENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C3F550)
#define PROTO_LLMENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BFC8F0)
#define PROTO_LLMENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C3F210)
#define PROTO_LLMENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C3FF80)
#define PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C3EB30)
#define PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C3F970)
#define PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C3F0A0)
#define PROTO_LLMENTITY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7C3FCE0)
#define PROTO_LLMENTITY_SET_NPC_OFFSET UNITYSDK_OFFSET(0x7C3EF20)
#define PROTO_LLMENTITY_SET_OBJECT_OFFSET UNITYSDK_OFFSET(0x7C3EFA0)
#define PROTO_LLMENTITY_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x7C3EB10)
#define PROTO_LLMENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C3F520)
#define PROTO_LLMENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C3FF50)
#define PROTO_LLMENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C3EFC0)
#define PROTO_LLMENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C3F280)
#define PROTO_LLMENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C3F900)

namespace Proto
{
	inline static constexpr unsigned int LlmEntity_TypeDefinitionIndex = 38362;

	class LlmEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmEntity_TypeDefinitionIndex)->GetStaticField(0x12D68, 2);
		}
		::System::Object* kind_; // 0x20
		::Proto::LlmEntity_KindOneofCase kindCase_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LlmEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Player(::Proto::LlmEntityPlayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityPlayer*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_SET_PLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_GUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LlmEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LlmEntity* Clone()
		{
			return ((::Proto::LlmEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LlmEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Npc(::Proto::LlmEntityNpc* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityNpc*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_SET_NPC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LlmEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LlmEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntity*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LlmEntity_KindOneofCase get_KindCase()
		{
			return ((::Proto::LlmEntity_KindOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_KINDCASE_OFFSET))(this);
		}

		::System::Void ClearKind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_CLEARKIND_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LlmEntityNpc* get_Npc()
		{
			return ((::Proto::LlmEntityNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_NPC_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmEntity*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::LlmEntity* CreateInstance()
		{
			return ((::Proto::LlmEntity*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::LlmEntityObject* get_Object()
		{
			return ((::Proto::LlmEntityObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_OBJECT_OFFSET))(this);
		}

		::Proto::LlmEntityPlayer* get_Player()
		{
			return ((::Proto::LlmEntityPlayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_GET_PLAYER_OFFSET))(this);
		}

		::System::Void set_Object(::Proto::LlmEntityObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityObject*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY_SET_OBJECT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
