#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldVisitorInfo; }
namespace System { class String; }

#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6C7E0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F6C4C0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F6C5C0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F6BF50)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6BE30)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F6C2C0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6C130)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6C930)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F6C580)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_VISITORINFO_OFFSET UNITYSDK_OFFSET(0x7F6C2B0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x7F6C7F0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F6CAD0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6C800)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F6BFE0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6BEE0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6CBB0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6C140)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6CA80)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_SET_VISITORINFO_OFFSET UNITYSDK_OFFSET(0x7F6CAC0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_SET_VISITORUID_OFFSET UNITYSDK_OFFSET(0x7F6C7D0)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F6BE00)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F6CA50)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6C700)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F6C050)
#define PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6BF30)

namespace Proto
{
	inline static constexpr unsigned int PlayerDecideGatherTimeoutNotify_TypeDefinitionIndex = 39956;

	class PlayerDecideGatherTimeoutNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerDecideGatherTimeoutNotify_TypeDefinitionIndex)->GetStaticField(0x1F9D0, 2);
		}
		::Proto::WorldVisitorInfo* visitorInfo_; // 0x20
		::System::UInt32 visitorUid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerDecideGatherTimeoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherTimeoutNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PlayerDecideGatherTimeoutNotify* CreateInstance()
		{
			return ((::Proto::PlayerDecideGatherTimeoutNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayerDecideGatherTimeoutNotify* Clone()
		{
			return ((::Proto::PlayerDecideGatherTimeoutNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerDecideGatherTimeoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerDecideGatherTimeoutNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldVisitorInfo* get_VisitorInfo()
		{
			return ((::Proto::WorldVisitorInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_VISITORINFO_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerDecideGatherTimeoutNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherTimeoutNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerDecideGatherTimeoutNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerDecideGatherTimeoutNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerDecideGatherTimeoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherTimeoutNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_VisitorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_SET_VISITORUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_VisitorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_VISITORUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_VisitorInfo(::Proto::WorldVisitorInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldVisitorInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_SET_VISITORINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::PlayerDecideGatherTimeoutNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerDecideGatherTimeoutNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERDECIDEGATHERTIMEOUTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
