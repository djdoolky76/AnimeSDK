#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6786C90)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67870A0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6786CA0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6787170)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6786DB0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6786E80)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x67868F0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6786B10)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6787490)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x6787160)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6787480)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6786900)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67867C0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6787230)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6786E20)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67869D0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6787500)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6786C30)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x67874F0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x6786B00)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67874C0)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6786C60)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6787000)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6786E60)
#define PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67873F0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerInfoChangeNotify_TypeDefinitionIndex = 31549;

	class SocialPlayerInfoChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerInfoChangeNotify_TypeDefinitionIndex)->GetStaticField(0x16E88, 2);
		}
		::Proto::SocialPlayerInfo* playerInfo_; // 0x20
		::System::UInt32 uid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SocialPlayerInfoChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SocialPlayerInfoChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerInfoChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SocialPlayerInfoChangeNotify* CreateInstance()
		{
			return ((::Proto::SocialPlayerInfoChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerInfoChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfoChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerInfoChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerInfoChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_PLAYERINFO_OFFSET))(this);
		}

		::Proto::SocialPlayerInfoChangeNotify* Clone()
		{
			return ((::Proto::SocialPlayerInfoChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_UID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SocialPlayerInfoChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfoChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERINFOCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
