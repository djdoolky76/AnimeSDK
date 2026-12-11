#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneActivityAgreeRunningStatus.h"
#include "unitysdk/Proto/SceneActivityMatchEnterType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ActivityJoinInfo; }
namespace System { class String; }

#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAF390)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DAF950)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DAF0F0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6DAF850)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAEDB0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DAF3A0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB0250)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x6DAF840)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6DB0010)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAF5C0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_ENTERTYPE_OFFSET UNITYSDK_OFFSET(0x6DAF5B0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_JOININFO_OFFSET UNITYSDK_OFFSET(0x6DAFC00)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DAF320)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x6DAEED0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6DAF6E0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DB0110)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAF260)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DAF8E0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DAEE60)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DAEEF0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DAFC10)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DAF6F0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_AGREERUNNINGSTATUS_OFFSET UNITYSDK_OFFSET(0x6DAF830)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6DB0240)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_ENTERTYPE_OFFSET UNITYSDK_OFFSET(0x6DB0100)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_JOININFO_OFFSET UNITYSDK_OFFSET(0x6DAEEE0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_PLAYERNAME_OFFSET UNITYSDK_OFFSET(0x6DAF0A0)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x6DB0020)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DAF230)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DAF360)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB0030)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DAF730)
#define PROTO_SCENEACTIVITYPLAYERMATCHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6DAEEB0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityPlayerMatchInfo_TypeDefinitionIndex = 26947;

	class SceneActivityPlayerMatchInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityPlayerMatchInfo_TypeDefinitionIndex)->GetStaticField(0x19290, 2);
		}
		::Proto::ActivityJoinInfo* joinInfo_; // 0x20
		::System::String* playerName_; // 0x28
		::Proto::SceneActivityMatchEnterType enterType_; // 0x30
		::System::UInt32 playerUid_; // 0x34
		::System::UInt32 avatarId_; // 0x38
		::Proto::SceneActivityAgreeRunningStatus agreeRunningStatus_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityPlayerMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO__CCTOR_OFFSET))();
		}

		static ::Proto::SceneActivityPlayerMatchInfo* CreateInstance()
		{
			return ((::Proto::SceneActivityPlayerMatchInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_PlayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PLAYERNAME_OFFSET))(this);
		}

		::System::Void set_JoinInfo(::Proto::ActivityJoinInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityJoinInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_JOININFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityPlayerMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityPlayerMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneActivityMatchEnterType get_EnterType()
		{
			return ((::Proto::SceneActivityMatchEnterType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_ENTERTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_PLAYERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AgreeRunningStatus(::Proto::SceneActivityAgreeRunningStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityAgreeRunningStatus))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_AGREERUNNINGSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneActivityAgreeRunningStatus get_AgreeRunningStatus()
		{
			return ((::Proto::SceneActivityAgreeRunningStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_AGREERUNNINGSTATUS_OFFSET))(this);
		}

		::Proto::SceneActivityPlayerMatchInfo* Clone()
		{
			return ((::Proto::SceneActivityPlayerMatchInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ActivityJoinInfo* get_JoinInfo()
		{
			return ((::Proto::ActivityJoinInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_JOININFO_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneActivityPlayerMatchInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityPlayerMatchInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityPlayerMatchInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityPlayerMatchInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_GET_AVATARID_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EnterType(::Proto::SceneActivityMatchEnterType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityMatchEnterType))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_ENTERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneActivityPlayerMatchInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityPlayerMatchInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYPLAYERMATCHINFO_SET_PLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
