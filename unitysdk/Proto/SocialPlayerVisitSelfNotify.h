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

#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D0870)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D0D80)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D03D0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69D0C20)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D0B70)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D0310)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D04C0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D08C0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D0730)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_VISITPLAYERNAME_OFFSET UNITYSDK_OFFSET(0x69D06C0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_VISITPLAYERUID_OFFSET UNITYSDK_OFFSET(0x69D0E50)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D0E90)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D06D0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D0A50)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D0470)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D0CC0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D04D0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D0880)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_SET_VISITPLAYERNAME_OFFSET UNITYSDK_OFFSET(0x69D0670)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_SET_VISITPLAYERUID_OFFSET UNITYSDK_OFFSET(0x69D0A40)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D0E60)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D0840)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D0770)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D09E0)
#define PROTO_SOCIALPLAYERVISITSELFNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69D0710)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerVisitSelfNotify_TypeDefinitionIndex = 32670;

	class SocialPlayerVisitSelfNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerVisitSelfNotify_TypeDefinitionIndex)->GetStaticField(0x189C0, 2);
		}
		::System::String* visitPlayerName_; // 0x20
		::System::UInt32 visitPlayerUid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SocialPlayerVisitSelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerVisitSelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerVisitSelfNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerVisitSelfNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SocialPlayerVisitSelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VisitPlayerName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_SET_VISITPLAYERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VisitPlayerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_VISITPLAYERNAME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerVisitSelfNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_VisitPlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_SET_VISITPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialPlayerVisitSelfNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitSelfNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SocialPlayerVisitSelfNotify* CreateInstance()
		{
			return ((::Proto::SocialPlayerVisitSelfNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SocialPlayerVisitSelfNotify* Clone()
		{
			return ((::Proto::SocialPlayerVisitSelfNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_VisitPlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_GET_VISITPLAYERUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITSELFNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
