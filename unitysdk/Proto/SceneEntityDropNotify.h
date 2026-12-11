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
namespace Proto { class DropSource; }
namespace Proto { class EntityData; }
namespace Proto { class FakeDrop; }
namespace System { class String; }

#define PROTO_SCENEENTITYDROPNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A44690)
#define PROTO_SCENEENTITYDROPNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A44270)
#define PROTO_SCENEENTITYDROPNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A44390)
#define PROTO_SCENEENTITYDROPNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A448B0)
#define PROTO_SCENEENTITYDROPNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A44F90)
#define PROTO_SCENEENTITYDROPNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A449B0)
#define PROTO_SCENEENTITYDROPNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A45030)
#define PROTO_SCENEENTITYDROPNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A45340)
#define PROTO_SCENEENTITYDROPNOTIFY_GET_DROPENTITYLIST_OFFSET UNITYSDK_OFFSET(0x6A45470)
#define PROTO_SCENEENTITYDROPNOTIFY_GET_DROPSOURCE_OFFSET UNITYSDK_OFFSET(0x6A45570)
#define PROTO_SCENEENTITYDROPNOTIFY_GET_FAKEDROPLIST_OFFSET UNITYSDK_OFFSET(0x6A45040)
#define PROTO_SCENEENTITYDROPNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A44620)
#define PROTO_SCENEENTITYDROPNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A45480)
#define PROTO_SCENEENTITYDROPNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A44110)
#define PROTO_SCENEENTITYDROPNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A44940)
#define PROTO_SCENEENTITYDROPNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A44340)
#define PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A45180)
#define PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A45050)
#define PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A45300)
#define PROTO_SCENEENTITYDROPNOTIFY_SET_DROPSOURCE_OFFSET UNITYSDK_OFFSET(0x6A45460)
#define PROTO_SCENEENTITYDROPNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A44240)
#define PROTO_SCENEENTITYDROPNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A44660)
#define PROTO_SCENEENTITYDROPNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A44E00)
#define PROTO_SCENEENTITYDROPNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A44740)
#define PROTO_SCENEENTITYDROPNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A446A0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityDropNotify_TypeDefinitionIndex = 32967;

	class SceneEntityDropNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_dropEntityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityDropNotify_TypeDefinitionIndex)->GetStaticField(0x18EE8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityDropNotify_TypeDefinitionIndex)->GetStaticField(0x18EF0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FakeDrop*>** StaticGet__repeated_fakeDropList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FakeDrop*>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityDropNotify_TypeDefinitionIndex)->GetStaticField(0x18EF8, 2);
		}
		::Proto::DropSource* dropSource_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FakeDrop*>* fakeDropList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* dropEntityList_; // 0x30

		::System::Void _ctor(::Proto::SceneEntityDropNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityDropNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityDropNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityDropNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneEntityDropNotify* Clone()
		{
			return ((::Proto::SceneEntityDropNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneEntityDropNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityDropNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SceneEntityDropNotify* CreateInstance()
		{
			return ((::Proto::SceneEntityDropNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneEntityDropNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityDropNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FakeDrop*>* get_FakeDropList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FakeDrop*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_GET_FAKEDROPLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityDropNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityDropNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_DropSource(::Proto::DropSource* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropSource*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_SET_DROPSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_DropEntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_GET_DROPENTITYLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityDropNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityDropNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DropSource* get_DropSource()
		{
			return ((::Proto::DropSource*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDROPNOTIFY_GET_DROPSOURCE_OFFSET))(this);
		}
	};
}
