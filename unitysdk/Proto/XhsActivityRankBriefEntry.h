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

#define PROTO_XHSACTIVITYRANKBRIEFENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6299890)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x629A010)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62998F0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x626E440)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6299990)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62996F0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6299C70)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6299F80)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6299CE0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6299F40)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x629A810)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_RANK_OFFSET UNITYSDK_OFFSET(0x6299C50)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_THUMB_OFFSET UNITYSDK_OFFSET(0x629A800)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_UID_OFFSET UNITYSDK_OFFSET(0x6299F90)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_UNAME_OFFSET UNITYSDK_OFFSET(0x6299C60)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6299C80)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6299B20)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62995B0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62998A0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6299E10)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x629A340)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x629A2F0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6299E00)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x6299A40)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_RANK_OFFSET UNITYSDK_OFFSET(0x62997D0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_THUMB_OFFSET UNITYSDK_OFFSET(0x6299850)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_UID_OFFSET UNITYSDK_OFFSET(0x629A330)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_UNAME_OFFSET UNITYSDK_OFFSET(0x62997E0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x629A820)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6299860)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6299A50)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6299FA0)
#define PROTO_XHSACTIVITYRANKBRIEFENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6299830)

namespace Proto
{
	inline static constexpr unsigned int XhsActivityRankBriefEntry_TypeDefinitionIndex = 26329;

	class XhsActivityRankBriefEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsActivityRankBriefEntry_TypeDefinitionIndex)->GetStaticField(0x12440, 2);
		}
		::System::String* uname_; // 0x20
		::System::UInt32 thumb_; // 0x28
		::System::UInt32 uid_; // 0x2C
		::System::UInt64 postId_; // 0x30
		::System::UInt32 avatarId_; // 0x38
		::System::UInt32 rank_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XhsActivityRankBriefEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsActivityRankBriefEntry*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::XhsActivityRankBriefEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsActivityRankBriefEntry*&))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Rank(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_RANK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Uname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_UNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Thumb(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_THUMB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::XhsActivityRankBriefEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsActivityRankBriefEntry*&))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::XhsActivityRankBriefEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsActivityRankBriefEntry*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::XhsActivityRankBriefEntry* CreateInstance()
		{
			return ((::Proto::XhsActivityRankBriefEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_RANK_OFFSET))(this);
		}

		::System::String* get_Uname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_UNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XhsActivityRankBriefEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsActivityRankBriefEntry*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::XhsActivityRankBriefEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsActivityRankBriefEntry*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_AVATARID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_UID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XhsActivityRankBriefEntry* Clone()
		{
			return ((::Proto::XhsActivityRankBriefEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Thumb()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_THUMB_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_GET_POSTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSACTIVITYRANKBRIEFENTRY_TOSTRING_OFFSET))(this);
		}
	};
}
