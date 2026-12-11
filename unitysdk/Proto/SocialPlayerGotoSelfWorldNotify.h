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

#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x808D490)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x808E220)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x808D7D0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x808DDB0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808D8D0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x808DFE0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x808D540)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808D9A0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0x808D870)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMPLAYERNAME_OFFSET UNITYSDK_OFFSET(0x808E0B0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x808E0D0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_ISENTERMULTIWORLDNOTIFY_OFFSET UNITYSDK_OFFSET(0x808E370)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x808D890)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x808D580)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x808D4A0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x808DE50)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808D780)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x808E0E0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x808DAC0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808E380)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMPLAYERAVATARID_OFFSET UNITYSDK_OFFSET(0x808E210)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMPLAYERNAME_OFFSET UNITYSDK_OFFSET(0x808D4F0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x808D880)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_ISENTERMULTIWORLDNOTIFY_OFFSET UNITYSDK_OFFSET(0x808E0C0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x808E1E0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x808D550)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x808D6B0)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x808D980)
#define PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x808DF80)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerGotoSelfWorldNotify_TypeDefinitionIndex = 40610;

	class SocialPlayerGotoSelfWorldNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerGotoSelfWorldNotify_TypeDefinitionIndex)->GetStaticField(0x207A8, 2);
		}
		::System::String* fromPlayerName_; // 0x20
		::System::UInt32 fromPlayerAvatarId_; // 0x28
		::System::UInt32 fromUid_; // 0x2C
		::System::Boolean isEnterMultiWorldNotify_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SocialPlayerGotoSelfWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerGotoSelfWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerGotoSelfWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerGotoSelfWorldNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerGotoSelfWorldNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_FromPlayerAvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMPLAYERAVATARID_OFFSET))(this);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FromPlayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMPLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::SocialPlayerGotoSelfWorldNotify* CreateInstance()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SocialPlayerGotoSelfWorldNotify* Clone()
		{
			return ((::Proto::SocialPlayerGotoSelfWorldNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerGotoSelfWorldNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FromPlayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMPLAYERNAME_OFFSET))(this);
		}

		::System::Void set_IsEnterMultiWorldNotify(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_ISENTERMULTIWORLDNOTIFY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_FROMUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_FromPlayerAvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_SET_FROMPLAYERAVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsEnterMultiWorldNotify()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_GET_ISENTERMULTIWORLDNOTIFY_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerGotoSelfWorldNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerGotoSelfWorldNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERGOTOSELFWORLDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
