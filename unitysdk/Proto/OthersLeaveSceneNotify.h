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

#define PROTO_OTHERSLEAVESCENENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74AC950)
#define PROTO_OTHERSLEAVESCENENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74ACB10)
#define PROTO_OTHERSLEAVESCENENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74AC200)
#define PROTO_OTHERSLEAVESCENENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x74AC960)
#define PROTO_OTHERSLEAVESCENENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74AC870)
#define PROTO_OTHERSLEAVESCENENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74AC150)
#define PROTO_OTHERSLEAVESCENENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74ACB00)
#define PROTO_OTHERSLEAVESCENENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74AC730)
#define PROTO_OTHERSLEAVESCENENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74ACCD0)
#define PROTO_OTHERSLEAVESCENENOTIFY_GET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x74ACC80)
#define PROTO_OTHERSLEAVESCENENOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x74ACC60)
#define PROTO_OTHERSLEAVESCENENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74ACAB0)
#define PROTO_OTHERSLEAVESCENENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74AC2A0)
#define PROTO_OTHERSLEAVESCENENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74AC9F0)
#define PROTO_OTHERSLEAVESCENENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74AC590)
#define PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74AC6B0)
#define PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74AC3E0)
#define PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74ACC90)
#define PROTO_OTHERSLEAVESCENENOTIFY_SET_PLAYERGUID_OFFSET UNITYSDK_OFFSET(0x74AC3D0)
#define PROTO_OTHERSLEAVESCENENOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x74ACC70)
#define PROTO_OTHERSLEAVESCENENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74ACAD0)
#define PROTO_OTHERSLEAVESCENENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74AC920)
#define PROTO_OTHERSLEAVESCENENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74AC5E0)
#define PROTO_OTHERSLEAVESCENENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74ACA60)
#define PROTO_OTHERSLEAVESCENENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74AC850)

namespace Proto
{
	inline static constexpr unsigned int OthersLeaveSceneNotify_TypeDefinitionIndex = 37690;

	class OthersLeaveSceneNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OthersLeaveSceneNotify_TypeDefinitionIndex)->GetStaticField(0x19818, 2);
		}
		::System::UInt32 playerUid_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 playerGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OthersLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::OthersLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_SET_PLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::OthersLeaveSceneNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OthersLeaveSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::OthersLeaveSceneNotify* CreateInstance()
		{
			return ((::Proto::OthersLeaveSceneNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::OthersLeaveSceneNotify* Clone()
		{
			return ((::Proto::OthersLeaveSceneNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::OthersLeaveSceneNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*&))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::OthersLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::OthersLeaveSceneNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OthersLeaveSceneNotify*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_GET_PLAYERGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OTHERSLEAVESCENENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
