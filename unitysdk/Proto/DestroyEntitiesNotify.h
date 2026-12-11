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
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_DESTROYENTITIESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E94240)
#define PROTO_DESTROYENTITIESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E940C0)
#define PROTO_DESTROYENTITIESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E93F60)
#define PROTO_DESTROYENTITIESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E94620)
#define PROTO_DESTROYENTITIESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E94DA0)
#define PROTO_DESTROYENTITIESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E93D80)
#define PROTO_DESTROYENTITIESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E94940)
#define PROTO_DESTROYENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E943B0)
#define PROTO_DESTROYENTITIESNOTIFY_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7E94950)
#define PROTO_DESTROYENTITIESNOTIFY_GET_OPPLAYERUID_OFFSET UNITYSDK_OFFSET(0x7E94BC0)
#define PROTO_DESTROYENTITIESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E944D0)
#define PROTO_DESTROYENTITIESNOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7E94EA0)
#define PROTO_DESTROYENTITIESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E94A90)
#define PROTO_DESTROYENTITIESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E94960)
#define PROTO_DESTROYENTITIESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E946B0)
#define PROTO_DESTROYENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E941F0)
#define PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E94790)
#define PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E94BD0)
#define PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E94750)
#define PROTO_DESTROYENTITIESNOTIFY_SET_OPPLAYERUID_OFFSET UNITYSDK_OFFSET(0x7E940B0)
#define PROTO_DESTROYENTITIESNOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7E94A80)
#define PROTO_DESTROYENTITIESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E94720)
#define PROTO_DESTROYENTITIESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E945F0)
#define PROTO_DESTROYENTITIESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E94510)
#define PROTO_DESTROYENTITIESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E94340)
#define PROTO_DESTROYENTITIESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E94250)

namespace Proto
{
	inline static constexpr unsigned int DestroyEntitiesNotify_TypeDefinitionIndex = 27557;

	class DestroyEntitiesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(DestroyEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x19698, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DestroyEntitiesNotify_TypeDefinitionIndex)->GetStaticField(0x196A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt32 opPlayerUid_; // 0x30

		::System::Void _ctor(::Proto::DestroyEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DestroyEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OpPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_SET_OPPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DestroyEntitiesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DestroyEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::DestroyEntitiesNotify* Clone()
		{
			return ((::Proto::DestroyEntitiesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DestroyEntitiesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyEntitiesNotify*&))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DestroyEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DestroyEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DestroyEntitiesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DestroyEntitiesNotify*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OpPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_GET_OPPLAYERUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::DestroyEntitiesNotify* CreateInstance()
		{
			return ((::Proto::DestroyEntitiesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DESTROYENTITIESNOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}
	};
}
