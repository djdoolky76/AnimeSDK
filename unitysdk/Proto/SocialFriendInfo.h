#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialBriefFriendRelationDetail; }
namespace Proto { class SocialCropMarketInfo; }
namespace Proto { class SocialPlayerInfo; }
namespace System { class String; }

#define PROTO_SOCIALFRIENDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A40D50)
#define PROTO_SOCIALFRIENDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A41650)
#define PROTO_SOCIALFRIENDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A41250)
#define PROTO_SOCIALFRIENDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A41860)
#define PROTO_SOCIALFRIENDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A40F40)
#define PROTO_SOCIALFRIENDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A40DB0)
#define PROTO_SOCIALFRIENDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A42450)
#define PROTO_SOCIALFRIENDINFO_GET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x6A425E0)
#define PROTO_SOCIALFRIENDINFO_GET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x6A42590)
#define PROTO_SOCIALFRIENDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A42470)
#define PROTO_SOCIALFRIENDINFO_GET_FRIENDRELATION_OFFSET UNITYSDK_OFFSET(0x6A411E0)
#define PROTO_SOCIALFRIENDINFO_GET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x6A414D0)
#define PROTO_SOCIALFRIENDINFO_GET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x6A42460)
#define PROTO_SOCIALFRIENDINFO_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6A40CF0)
#define PROTO_SOCIALFRIENDINFO_GET_MAXSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A41010)
#define PROTO_SOCIALFRIENDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A41620)
#define PROTO_SOCIALFRIENDINFO_GET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x6A411F0)
#define PROTO_SOCIALFRIENDINFO_GET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A425D0)
#define PROTO_SOCIALFRIENDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A418B0)
#define PROTO_SOCIALFRIENDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A414E0)
#define PROTO_SOCIALFRIENDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A40D60)
#define PROTO_SOCIALFRIENDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A40FC0)
#define PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A42040)
#define PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A41AA0)
#define PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A425A0)
#define PROTO_SOCIALFRIENDINFO_SET_BECOMEFRIENDTIME_OFFSET UNITYSDK_OFFSET(0x6A40CE0)
#define PROTO_SOCIALFRIENDINFO_SET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x6A41850)
#define PROTO_SOCIALFRIENDINFO_SET_FRIENDRELATION_OFFSET UNITYSDK_OFFSET(0x6A41020)
#define PROTO_SOCIALFRIENDINFO_SET_ISDIRECTADD_OFFSET UNITYSDK_OFFSET(0x6A42440)
#define PROTO_SOCIALFRIENDINFO_SET_LASTCHATTIME_OFFSET UNITYSDK_OFFSET(0x6A41610)
#define PROTO_SOCIALFRIENDINFO_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6A41200)
#define PROTO_SOCIALFRIENDINFO_SET_MAXSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A41000)
#define PROTO_SOCIALFRIENDINFO_SET_PLAYERINFO_OFFSET UNITYSDK_OFFSET(0x6A414C0)
#define PROTO_SOCIALFRIENDINFO_SET_READSEQUENCE_OFFSET UNITYSDK_OFFSET(0x6A42030)
#define PROTO_SOCIALFRIENDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A425F0)
#define PROTO_SOCIALFRIENDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A40D20)
#define PROTO_SOCIALFRIENDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A42370)
#define PROTO_SOCIALFRIENDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A41030)
#define PROTO_SOCIALFRIENDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A40D00)

namespace Proto
{
	inline static constexpr unsigned int SocialFriendInfo_TypeDefinitionIndex = 32958;

	class SocialFriendInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialFriendInfo_TypeDefinitionIndex)->GetStaticField(0x167A0, 2);
		}
		::Proto::SocialCropMarketInfo* cropMarketInfo_; // 0x20
		::Proto::SocialBriefFriendRelationDetail* friendRelation_; // 0x28
		::Proto::SocialPlayerInfo* playerInfo_; // 0x30
		::System::String* letterText_; // 0x38
		::System::UInt32 maxSequence_; // 0x40
		::System::UInt32 readSequence_; // 0x44
		::System::Boolean isDirectAdd_; // 0x48
		::System::Byte _padding0[0x7];
		::System::Int64 lastChatTime_; // 0x50
		::System::Int64 becomeFriendTime_; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialFriendInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO__CCTOR_OFFSET))();
		}

		::System::Void set_BecomeFriendTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_BECOMEFRIENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_LETTERTEXT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SocialFriendInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::SocialFriendInfo* CreateInstance()
		{
			return ((::Proto::SocialFriendInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MaxSequence(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_MAXSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxSequence()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_MAXSEQUENCE_OFFSET))(this);
		}

		::System::Void set_FriendRelation(::Proto::SocialBriefFriendRelationDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_FRIENDRELATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialBriefFriendRelationDetail* get_FriendRelation()
		{
			return ((::Proto::SocialBriefFriendRelationDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_FRIENDRELATION_OFFSET))(this);
		}

		::Proto::SocialPlayerInfo* get_PlayerInfo()
		{
			return ((::Proto::SocialPlayerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_PLAYERINFO_OFFSET))(this);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PlayerInfo(::Proto::SocialPlayerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_PLAYERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDirectAdd()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_ISDIRECTADD_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastChatTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_LASTCHATTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CropMarketInfo(::Proto::SocialCropMarketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_CROPMARKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialFriendInfo* Clone()
		{
			return ((::Proto::SocialFriendInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialFriendInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReadSequence(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_READSEQUENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsDirectAdd(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_SET_ISDIRECTADD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SocialFriendInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialFriendInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_LastChatTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_LASTCHATTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SocialCropMarketInfo* get_CropMarketInfo()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_CROPMARKETINFO_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialFriendInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialFriendInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ReadSequence()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_READSEQUENCE_OFFSET))(this);
		}

		::System::Int64 get_BecomeFriendTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_GET_BECOMEFRIENDTIME_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialFriendInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialFriendInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
