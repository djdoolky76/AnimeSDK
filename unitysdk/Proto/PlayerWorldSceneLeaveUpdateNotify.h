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

#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62E1890)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62E0EF0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62E1790)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62E13C0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E18A0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62E1A90)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62E1990)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E0DD0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x62E1820)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_LASTPLAYERLEAVESCENETIME_OFFSET UNITYSDK_OFFSET(0x62E1830)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E15D0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62E19A0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62E19C0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E1660)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62E1460)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E1610)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E19F0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E1140)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E1950)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x62E1B60)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_LASTPLAYERLEAVESCENETIME_OFFSET UNITYSDK_OFFSET(0x62E19B0)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x62E1B50)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62E1110)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62E1860)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62E0D00)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62E1580)
#define PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62E1840)

namespace Proto
{
	inline static constexpr unsigned int PlayerWorldSceneLeaveUpdateNotify_TypeDefinitionIndex = 28819;

	class PlayerWorldSceneLeaveUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerWorldSceneLeaveUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x12B30, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 lastPlayerLeaveSceneTime_; // 0x28
		::System::UInt64 instanceId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerWorldSceneLeaveUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneLeaveUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerWorldSceneLeaveUpdateNotify* Clone()
		{
			return ((::Proto::PlayerWorldSceneLeaveUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerWorldSceneLeaveUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerWorldSceneLeaveUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_INSTANCEID_OFFSET))(this);
		}

		::System::Int64 get_LastPlayerLeaveSceneTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_LASTPLAYERLEAVESCENETIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerWorldSceneLeaveUpdateNotify* CreateInstance()
		{
			return ((::Proto::PlayerWorldSceneLeaveUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerWorldSceneLeaveUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerWorldSceneLeaveUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_LastPlayerLeaveSceneTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_LASTPLAYERLEAVESCENETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerWorldSceneLeaveUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneLeaveUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerWorldSceneLeaveUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneLeaveUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PlayerWorldSceneLeaveUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWorldSceneLeaveUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERWORLDSCENELEAVEUPDATENOTIFY_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
