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
namespace Proto { class SceneHabitatData; }
namespace System { class String; }

#define PROTO_SCENEHABITATDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6636400)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6635B40)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6635710)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6636080)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6635860)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6635BB0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6636290)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6635540)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6635F40)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET UNITYSDK_OFFSET(0x6635700)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66362A0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6635660)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6636110)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66359C0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6635440)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6635AC0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6635500)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66356D0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66363D0)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6636180)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6635A10)
#define PROTO_SCENEHABITATDATAUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6635F80)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatDataUpdateNotify_TypeDefinitionIndex = 30784;

	class SceneHabitatDataUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x15B78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>** StaticGet__repeated_updateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x15B80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* updateList_; // 0x20

		::System::Void _ctor(::Proto::SceneHabitatDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneHabitatDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* get_UpdateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_UPDATELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneHabitatDataUpdateNotify* CreateInstance()
		{
			return ((::Proto::SceneHabitatDataUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneHabitatDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::SceneHabitatDataUpdateNotify* Clone()
		{
			return ((::Proto::SceneHabitatDataUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneHabitatDataUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneHabitatDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneHabitatDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneHabitatDataUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneHabitatDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
