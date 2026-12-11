#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityAgreeRunningStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYPLAYERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D5A60)
#define PROTO_SCENEACTIVITYPLAYERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D5F50)
#define PROTO_SCENEACTIVITYPLAYERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D64A0)
#define PROTO_SCENEACTIVITYPLAYERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x68D6670)
#define PROTO_SCENEACTIVITYPLAYERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D6880)
#define PROTO_SCENEACTIVITYPLAYERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D62B0)
#define PROTO_SCENEACTIVITYPLAYERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D6950)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x68D6490)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x68D63B0)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D5E30)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_ISCLIENTREADY_OFFSET UNITYSDK_OFFSET(0x68D5A20)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_ISQUIT_OFFSET UNITYSDK_OFFSET(0x68D6530)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D6370)
#define PROTO_SCENEACTIVITYPLAYERINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x68D6830)
#define PROTO_SCENEACTIVITYPLAYERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D6540)
#define PROTO_SCENEACTIVITYPLAYERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D5DB0)
#define PROTO_SCENEACTIVITYPLAYERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D6190)
#define PROTO_SCENEACTIVITYPLAYERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D67E0)
#define PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D63C0)
#define PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D5A70)
#define PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D6840)
#define PROTO_SCENEACTIVITYPLAYERINFO_SET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x68D6930)
#define PROTO_SCENEACTIVITYPLAYERINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x68D5E20)
#define PROTO_SCENEACTIVITYPLAYERINFO_SET_ISCLIENTREADY_OFFSET UNITYSDK_OFFSET(0x68D5F40)
#define PROTO_SCENEACTIVITYPLAYERINFO_SET_ISQUIT_OFFSET UNITYSDK_OFFSET(0x68D5E10)
#define PROTO_SCENEACTIVITYPLAYERINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x68D6940)
#define PROTO_SCENEACTIVITYPLAYERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D59F0)
#define PROTO_SCENEACTIVITYPLAYERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D5A30)
#define PROTO_SCENEACTIVITYPLAYERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D6710)
#define PROTO_SCENEACTIVITYPLAYERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D6130)
#define PROTO_SCENEACTIVITYPLAYERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x68D5DF0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerInfo_TypeDefinitionIndex = 32038;

	class SceneActivityPlayerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerInfo_TypeDefinitionIndex)->GetStaticField(0x18018, 2);
		}
		::System::UInt32 playerUid_; // 0x20
		::Proto::SceneActivityAgreeRunningStatus agreeRunningStatus_; // 0x24
		::System::UInt32 avatarId_; // 0x28
		::System::Boolean isClientReady_; // 0x2C
		::System::Boolean isQuit_; // 0x2D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsClientReady()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_ISCLIENTREADY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsQuit(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_SET_ISQUIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsClientReady(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_SET_ISCLIENTREADY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneActivityAgreeRunningStatus get_AgreeRunningStatus()
		{
			return ((::Proto::SceneActivityAgreeRunningStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_AGREERUNNINGSTATUS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsQuit()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_ISQUIT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneActivityPlayerInfo* Clone()
		{
			return ((::Proto::SceneActivityPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneActivityPlayerInfo* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_AgreeRunningStatus(::Proto::SceneActivityAgreeRunningStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningStatus))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_SET_AGREERUNNINGSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
