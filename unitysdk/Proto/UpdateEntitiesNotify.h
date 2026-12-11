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

#define PROTO_UPDATEENTITIESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x658A6A0)
#define PROTO_UPDATEENTITIESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x658AE90)
#define PROTO_UPDATEENTITIESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x658A4D0)
#define PROTO_UPDATEENTITIESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x658AB50)
#define PROTO_UPDATEENTITIESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x658A2C0)
#define PROTO_UPDATEENTITIESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x658A060)
#define PROTO_UPDATEENTITIESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x658AD70)
#define PROTO_UPDATEENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658A720)
#define PROTO_UPDATEENTITIESNOTIFY_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x658A840)
#define PROTO_UPDATEENTITIESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x658B070)
#define PROTO_UPDATEENTITIESNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x658AD50)
#define PROTO_UPDATEENTITIESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x658B0B0)
#define PROTO_UPDATEENTITIESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x658A9F0)
#define PROTO_UPDATEENTITIESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6589FF0)
#define PROTO_UPDATEENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6589FA0)
#define PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x658A850)
#define PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x658AF60)
#define PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x658A6E0)
#define PROTO_UPDATEENTITIESNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x658AD60)
#define PROTO_UPDATEENTITIESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x658AF30)
#define PROTO_UPDATEENTITIESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x658A6B0)
#define PROTO_UPDATEENTITIESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x658AD80)
#define PROTO_UPDATEENTITIESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x658ABE0)
#define PROTO_UPDATEENTITIESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x658A420)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntitiesNotify_TypeDefinitionIndex = 30350;

	class UpdateEntitiesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x15740, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x15748, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntitiesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::UpdateEntitiesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpdateEntitiesNotify* CreateInstance()
		{
			return ((::Proto::UpdateEntitiesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::UpdateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateEntitiesNotify* Clone()
		{
			return ((::Proto::UpdateEntitiesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_CLONE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITIESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
