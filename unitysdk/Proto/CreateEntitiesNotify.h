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
namespace Proto { class EntityData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_CREATEENTITIESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF2750)
#define PROTO_CREATEENTITIESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF2A00)
#define PROTO_CREATEENTITIESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EF2200)
#define PROTO_CREATEENTITIESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF2900)
#define PROTO_CREATEENTITIESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF2C00)
#define PROTO_CREATEENTITIESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EF1FA0)
#define PROTO_CREATEENTITIESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF27A0)
#define PROTO_CREATEENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF2AE0)
#define PROTO_CREATEENTITIESNOTIFY_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x7EF2DB0)
#define PROTO_CREATEENTITIESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF27B0)
#define PROTO_CREATEENTITIESNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7EF2790)
#define PROTO_CREATEENTITIESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF23D0)
#define PROTO_CREATEENTITIESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF1E40)
#define PROTO_CREATEENTITIESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EF2990)
#define PROTO_CREATEENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF2D60)
#define PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF2DC0)
#define PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF27F0)
#define PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF2AA0)
#define PROTO_CREATEENTITIESNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7EF2F60)
#define PROTO_CREATEENTITIESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF2760)
#define PROTO_CREATEENTITIESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF2720)
#define PROTO_CREATEENTITIESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF2F70)
#define PROTO_CREATEENTITIESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EF2670)
#define PROTO_CREATEENTITIESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF2500)

namespace Proto
{
	inline static constexpr unsigned int CreateEntitiesNotify_TypeDefinitionIndex = 39656;

	class CreateEntitiesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x19638, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(CreateEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x19640, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		::System::Void _ctor(::Proto::CreateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CreateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CreateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CreateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CreateEntitiesNotify* Clone()
		{
			return ((::Proto::CreateEntitiesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CreateEntitiesNotify* CreateInstance()
		{
			return ((::Proto::CreateEntitiesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CreateEntitiesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreateEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CreateEntitiesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_CREATEENTITIESNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
