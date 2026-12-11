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

#define PROTO_NEWREACTIONUNLOCKNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x628D390)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x628D0E0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x628D9F0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x628D510)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x628D170)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x628D780)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x628D770)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x628D3E0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x628D820)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_GET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x628DBC0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x628D860)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x628D160)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x628D630)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x628D220)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x628D990)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x628DAB0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x628D3A0)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_SET_REACTIONID_OFFSET UNITYSDK_OFFSET(0x628D500)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x628DA80)
#define PROTO_NEWREACTIONUNLOCKNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x628D360)
#define PROTO_NEWREACTIONUNLOCKNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x628D290)
#define PROTO_NEWREACTIONUNLOCKNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x628D270)
#define PROTO_NEWREACTIONUNLOCKNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x628D730)

namespace Proto
{
	inline static constexpr unsigned int NewReactionUnlockNotify_TypeDefinitionIndex = 26307;

	class NewReactionUnlockNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewReactionUnlockNotify_TypeDefinitionIndex)->GetStaticField(0x123B8, 2);
		}
		::System::UInt32 reactionId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NewReactionUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewReactionUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NewReactionUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewReactionUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NewReactionUnlockNotify* CreateInstance()
		{
			return ((::Proto::NewReactionUnlockNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ReactionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_SET_REACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NewReactionUnlockNotify* Clone()
		{
			return ((::Proto::NewReactionUnlockNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NewReactionUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewReactionUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NewReactionUnlockNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewReactionUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NewReactionUnlockNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewReactionUnlockNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NewReactionUnlockNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewReactionUnlockNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ReactionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWREACTIONUNLOCKNOTIFY_GET_REACTIONID_OFFSET))(this);
		}
	};
}
