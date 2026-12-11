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

#define PROTO_ROOMREGIONUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x686BC50)
#define PROTO_ROOMREGIONUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x686BF10)
#define PROTO_ROOMREGIONUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x686C390)
#define PROTO_ROOMREGIONUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x686B730)
#define PROTO_ROOMREGIONUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686C210)
#define PROTO_ROOMREGIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x686BFB0)
#define PROTO_ROOMREGIONUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x686BD70)
#define PROTO_ROOMREGIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686C6D0)
#define PROTO_ROOMREGIONUPDATENOTIFY_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x686C380)
#define PROTO_ROOMREGIONUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x686C7F0)
#define PROTO_ROOMREGIONUPDATENOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x686BB40)
#define PROTO_ROOMREGIONUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x686C560)
#define PROTO_ROOMREGIONUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x686BDB0)
#define PROTO_ROOMREGIONUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x686B7C0)
#define PROTO_ROOMREGIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x686BC00)
#define PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x686B9A0)
#define PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x686B620)
#define PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x686C690)
#define PROTO_ROOMREGIONUPDATENOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x686C370)
#define PROTO_ROOMREGIONUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x686BD80)
#define PROTO_ROOMREGIONUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x686C830)
#define PROTO_ROOMREGIONUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x686BC60)
#define PROTO_ROOMREGIONUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x686B830)
#define PROTO_ROOMREGIONUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x686BB50)

namespace Proto
{
	inline static constexpr unsigned int RoomRegionUpdateNotify_TypeDefinitionIndex = 31811;

	class RoomRegionUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(RoomRegionUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x177E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RoomRegionUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x177E8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RoomRegionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomRegionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RoomRegionUpdateNotify* Clone()
		{
			return ((::Proto::RoomRegionUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RoomRegionUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RoomRegionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::RoomRegionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RoomRegionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RoomRegionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomRegionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RoomRegionUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomRegionUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RoomRegionUpdateNotify* CreateInstance()
		{
			return ((::Proto::RoomRegionUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RoomRegionUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomRegionUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMREGIONUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
