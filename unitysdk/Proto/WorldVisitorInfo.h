#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldVisitorNetStatus.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDVISITORINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68E94F0)
#define PROTO_WORLDVISITORINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68E9D50)
#define PROTO_WORLDVISITORINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x68E9250)
#define PROTO_WORLDVISITORINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x68E9580)
#define PROTO_WORLDVISITORINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E8F00)
#define PROTO_WORLDVISITORINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68E8CE0)
#define PROTO_WORLDVISITORINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x68EA0E0)
#define PROTO_WORLDVISITORINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x68E9010)
#define PROTO_WORLDVISITORINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E9050)
#define PROTO_WORLDVISITORINFO_GET_INVITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68EA0D0)
#define PROTO_WORLDVISITORINFO_GET_ISINGATHER_OFFSET UNITYSDK_OFFSET(0x68E9540)
#define PROTO_WORLDVISITORINFO_GET_NETSTATUS_OFFSET UNITYSDK_OFFSET(0x68E9300)
#define PROTO_WORLDVISITORINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x68E96D0)
#define PROTO_WORLDVISITORINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68E9200)
#define PROTO_WORLDVISITORINFO_GET_PROFILEPICTUREID_OFFSET UNITYSDK_OFFSET(0x68E96C0)
#define PROTO_WORLDVISITORINFO_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x68E9500)
#define PROTO_WORLDVISITORINFO_GET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x68E96A0)
#define PROTO_WORLDVISITORINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68E9620)
#define PROTO_WORLDVISITORINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E8DD0)
#define PROTO_WORLDVISITORINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68E8B90)
#define PROTO_WORLDVISITORINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E8FA0)
#define PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E9330)
#define PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68E96E0)
#define PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E9020)
#define PROTO_WORLDVISITORINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x68E9310)
#define PROTO_WORLDVISITORINFO_SET_INVITETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x68E9240)
#define PROTO_WORLDVISITORINFO_SET_ISINGATHER_OFFSET UNITYSDK_OFFSET(0x68E9690)
#define PROTO_WORLDVISITORINFO_SET_NETSTATUS_OFFSET UNITYSDK_OFFSET(0x68E9230)
#define PROTO_WORLDVISITORINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x68E94A0)
#define PROTO_WORLDVISITORINFO_SET_PROFILEPICTUREID_OFFSET UNITYSDK_OFFSET(0x68E9320)
#define PROTO_WORLDVISITORINFO_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x68E96B0)
#define PROTO_WORLDVISITORINFO_SET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x68E91F0)
#define PROTO_WORLDVISITORINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68E9550)
#define PROTO_WORLDVISITORINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x68E9510)
#define PROTO_WORLDVISITORINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x68E9CB0)
#define PROTO_WORLDVISITORINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68E8FF0)
#define PROTO_WORLDVISITORINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x68E9170)

namespace Proto
{
	inline static constexpr unsigned int WorldVisitorInfo_TypeDefinitionIndex = 32080;

	class WorldVisitorInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldVisitorInfo_TypeDefinitionIndex)->GetStaticField(0x16398, 2);
		}
		::System::String* nickName_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::UInt32 profilePictureId_; // 0x2C
		::System::Boolean isInGather_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 avatarId_; // 0x34
		::System::UInt32 visitorUid_; // 0x38
		::Proto::WorldVisitorNetStatus netStatus_; // 0x3C
		::System::UInt64 inviteTimestamp_; // 0x40

		::System::Void _ctor(::Proto::WorldVisitorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::WorldVisitorInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldVisitorInfo* CreateInstance()
		{
			return ((::Proto::WorldVisitorInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_AVATARID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_VisitorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_VISITORUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_NetStatus(::Proto::WorldVisitorNetStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorNetStatus))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_NETSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InviteTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_INVITETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldVisitorNetStatus get_NetStatus()
		{
			return ((::Proto::WorldVisitorNetStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_NETSTATUS_OFFSET))(this);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ProfilePictureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_PROFILEPICTUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NickName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_SCENEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldVisitorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsInGather()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_ISINGATHER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldVisitorInfo* Clone()
		{
			return ((::Proto::WorldVisitorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldVisitorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsInGather(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_ISINGATHER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldVisitorInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldVisitorInfo*&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_VisitorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_VISITORUID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ProfilePictureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_PROFILEPICTUREID_OFFSET))(this);
		}

		::System::String* get_NickName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_InviteTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_GET_INVITETIMESTAMP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldVisitorInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_WORLDVISITORINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
