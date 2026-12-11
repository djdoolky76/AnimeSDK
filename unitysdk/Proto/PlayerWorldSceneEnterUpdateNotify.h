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

#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6962C10)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6962CF0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6963780)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6963420)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6963900)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6963360)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69638E0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69634C0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x6962FB0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_LASTPLAYERENTERSCENETIME_OFFSET UNITYSDK_OFFSET(0x69635E0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6963740)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x69639B0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69637B0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6962CC0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6963240)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69636A0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69635F0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6962FC0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6963700)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x69638F0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_LASTPLAYERENTERSCENETIME_OFFSET UNITYSDK_OFFSET(0x69636F0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6963690)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6962F80)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6962BE0)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6962C20)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6962F60)
#define PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6962F10)

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneEnterUpdateNotify_TypeDefinitionIndex = 32376;

	class PlayerWorldSceneEnterUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerWorldSceneEnterUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x18600, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 lastPlayerEnterSceneTime_; // 0x28
		::System::UInt64 instanceId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerWorldSceneEnterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneEnterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerWorldSceneEnterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneEnterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerWorldSceneEnterUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneEnterUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerWorldSceneEnterUpdateNotify* Clone()
		{
			return ((::Proto::PlayerWorldSceneEnterUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int64 get_LastPlayerEnterSceneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_LASTPLAYERENTERSCENETIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerWorldSceneEnterUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerWorldSceneEnterUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LastPlayerEnterSceneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_LASTPLAYERENTERSCENETIME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerWorldSceneEnterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneEnterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::PlayerWorldSceneEnterUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerWorldSceneEnterUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerWorldSceneEnterUpdateNotify* CreateInstance()
		{
			return ((::Proto::PlayerWorldSceneEnterUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENEENTERUPDATENOTIFY_GET_SCENEID_OFFSET))(this);
		}
	};
}
