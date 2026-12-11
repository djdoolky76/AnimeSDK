#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_CREATEENTITYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CA9F00)
#define PROTO_CREATEENTITYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CAA1B0)
#define PROTO_CREATEENTITYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CA9C30)
#define PROTO_CREATEENTITYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6CA9900)
#define PROTO_CREATEENTITYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CA9D80)
#define PROTO_CREATEENTITYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CA9A90)
#define PROTO_CREATEENTITYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CAA360)
#define PROTO_CREATEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CA97E0)
#define PROTO_CREATEENTITYNOTIFY_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x6CA9E80)
#define PROTO_CREATEENTITYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CAA220)
#define PROTO_CREATEENTITYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CAA080)
#define PROTO_CREATEENTITYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CA9E90)
#define PROTO_CREATEENTITYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CA9990)
#define PROTO_CREATEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CA9E30)
#define PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CA9F10)
#define PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CA9FB0)
#define PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CA97A0)
#define PROTO_CREATEENTITYNOTIFY_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x6CA9790)
#define PROTO_CREATEENTITYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CAA330)
#define PROTO_CREATEENTITYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CAA1F0)
#define PROTO_CREATEENTITYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CAA260)
#define PROTO_CREATEENTITYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CA9D60)
#define PROTO_CREATEENTITYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6CA9A00)

namespace Proto
{
	inline static constexpr unsigned int CreateEntityNotify_TypeDefinitionIndex = 34137;

	class CreateEntityNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityNotify_TypeDefinitionIndex)->GetStaticField(0x1A1B8, 2);
		}
		::Proto::EntityData* entity_; // 0x20

		::System::Void _ctor(::Proto::CreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_Entity(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_SET_ENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CreateEntityNotify* Clone()
		{
			return ((::Proto::CreateEntityNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CreateEntityNotify* CreateInstance()
		{
			return ((::Proto::CreateEntityNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::EntityData* get_Entity()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_GET_ENTITY_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CreateEntityNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CreateEntityNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreateEntityNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CreateEntityNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreateEntityNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
