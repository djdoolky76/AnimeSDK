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

#define PROTO_XHSUSERBRIEF_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64AFBB0)
#define PROTO_XHSUSERBRIEF_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64AFD00)
#define PROTO_XHSUSERBRIEF_CLEAR_OFFSET UNITYSDK_OFFSET(0x64B04F0)
#define PROTO_XHSUSERBRIEF_CLONE_OFFSET UNITYSDK_OFFSET(0x64B0290)
#define PROTO_XHSUSERBRIEF_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64AFEC0)
#define PROTO_XHSUSERBRIEF_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64B0B80)
#define PROTO_XHSUSERBRIEF_EQUALS_OFFSET UNITYSDK_OFFSET(0x64B0D20)
#define PROTO_XHSUSERBRIEF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x64B0C70)
#define PROTO_XHSUSERBRIEF_GET_CREATORLEVEL_OFFSET UNITYSDK_OFFSET(0x64AFBC0)
#define PROTO_XHSUSERBRIEF_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B0A20)
#define PROTO_XHSUSERBRIEF_GET_ISFOLLOWED_OFFSET UNITYSDK_OFFSET(0x64B0CF0)
#define PROTO_XHSUSERBRIEF_GET_ISFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x64B0D30)
#define PROTO_XHSUSERBRIEF_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64B0B40)
#define PROTO_XHSUSERBRIEF_GET_UID_OFFSET UNITYSDK_OFFSET(0x64B0CE0)
#define PROTO_XHSUSERBRIEF_GET_UNAME_OFFSET UNITYSDK_OFFSET(0x64B0C80)
#define PROTO_XHSUSERBRIEF_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64AFFE0)
#define PROTO_XHSUSERBRIEF_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64AFBD0)
#define PROTO_XHSUSERBRIEF_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64B0340)
#define PROTO_XHSUSERBRIEF_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64AFF70)
#define PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64B0090)
#define PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64B05A0)
#define PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64B09E0)
#define PROTO_XHSUSERBRIEF_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x64B0D10)
#define PROTO_XHSUSERBRIEF_SET_CREATORLEVEL_OFFSET UNITYSDK_OFFSET(0x64B0C60)
#define PROTO_XHSUSERBRIEF_SET_ISFOLLOWED_OFFSET UNITYSDK_OFFSET(0x64B0C90)
#define PROTO_XHSUSERBRIEF_SET_ISFOLLOWINGME_OFFSET UNITYSDK_OFFSET(0x64B0CA0)
#define PROTO_XHSUSERBRIEF_SET_UID_OFFSET UNITYSDK_OFFSET(0x64B0D00)
#define PROTO_XHSUSERBRIEF_SET_UNAME_OFFSET UNITYSDK_OFFSET(0x64B0040)
#define PROTO_XHSUSERBRIEF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64B0CB0)
#define PROTO_XHSUSERBRIEF_WRITETO_OFFSET UNITYSDK_OFFSET(0x64AFB80)
#define PROTO_XHSUSERBRIEF__CCTOR_OFFSET UNITYSDK_OFFSET(0x64B01C0)
#define PROTO_XHSUSERBRIEF__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64B0480)
#define PROTO_XHSUSERBRIEF__CTOR_OFFSET UNITYSDK_OFFSET(0x64AFFC0)

namespace Proto
{
	inline static constexpr unsigned int XhsUserBrief_TypeDefinitionIndex = 29770;

	class XhsUserBrief : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsUserBrief_TypeDefinitionIndex)->GetStaticField(0x14CF8, 2);
		}
		::System::String* uname_; // 0x20
		::System::UInt32 avatarId_; // 0x28
		::System::Boolean isFollowed_; // 0x2C
		::System::Boolean isFollowingMe_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::UInt32 uid_; // 0x30
		::System::UInt32 creatorLevel_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::XhsUserBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsUserBrief*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_CreatorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_CREATORLEVEL_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::XhsUserBrief* CreateInstance()
		{
			return ((::Proto::XhsUserBrief*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::XhsUserBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsUserBrief*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::XhsUserBrief* Clone()
		{
			return ((::Proto::XhsUserBrief*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::XhsUserBrief*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsUserBrief*&))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CreatorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_CREATORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_AVATARID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_Uname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_UNAME_OFFSET))(this);
		}

		::System::Void set_IsFollowed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_ISFOLLOWED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::XhsUserBrief* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsUserBrief*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsFollowingMe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_ISFOLLOWINGME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_UNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_UID_OFFSET))(this);
		}

		::System::Boolean get_IsFollowed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_ISFOLLOWED_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::XhsUserBrief* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsUserBrief*))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsFollowingMe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_GET_ISFOLLOWINGME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsUserBrief*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsUserBrief*&))((::PBYTE)hIl2Cpp + PROTO_XHSUSERBRIEF_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
