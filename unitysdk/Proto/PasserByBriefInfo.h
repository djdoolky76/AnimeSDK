#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneInfo; }
namespace Proto { class SocialCropMarketInfo; }
namespace System { class String; }

#define PROTO_PASSERBYBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE4FC0)
#define PROTO_PASSERBYBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FE56E0)
#define PROTO_PASSERBYBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FE5480)
#define PROTO_PASSERBYBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6FE4B10)
#define PROTO_PASSERBYBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE5140)
#define PROTO_PASSERBYBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FE5300)
#define PROTO_PASSERBYBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FE56C0)
#define PROTO_PASSERBYBRIEFINFO_GET_APPLYFRIENDUID_OFFSET UNITYSDK_OFFSET(0x6FE56D0)
#define PROTO_PASSERBYBRIEFINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6FE63C0)
#define PROTO_PASSERBYBRIEFINFO_GET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x6FE63D0)
#define PROTO_PASSERBYBRIEFINFO_GET_CURRENTTITLELIST_OFFSET UNITYSDK_OFFSET(0x6FE5BA0)
#define PROTO_PASSERBYBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE4010)
#define PROTO_PASSERBYBRIEFINFO_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x6FE63F0)
#define PROTO_PASSERBYBRIEFINFO_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x6FE6160)
#define PROTO_PASSERBYBRIEFINFO_GET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6FE4E00)
#define PROTO_PASSERBYBRIEFINFO_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6FE4000)
#define PROTO_PASSERBYBRIEFINFO_GET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6FE4DF0)
#define PROTO_PASSERBYBRIEFINFO_GET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6FE5C10)
#define PROTO_PASSERBYBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FE4F90)
#define PROTO_PASSERBYBRIEFINFO_GET_RELATIONTIME_OFFSET UNITYSDK_OFFSET(0x6FE6400)
#define PROTO_PASSERBYBRIEFINFO_GET_SCENEINFO_OFFSET UNITYSDK_OFFSET(0x6FE4F50)
#define PROTO_PASSERBYBRIEFINFO_GET_SIGNALSTRENGTH_OFFSET UNITYSDK_OFFSET(0x6FE6440)
#define PROTO_PASSERBYBRIEFINFO_GET_TOPPINGTIME_OFFSET UNITYSDK_OFFSET(0x6FE4FD0)
#define PROTO_PASSERBYBRIEFINFO_GET_UID_OFFSET UNITYSDK_OFFSET(0x6FE4F70)
#define PROTO_PASSERBYBRIEFINFO_GET_ZEROSIGNALTIME_OFFSET UNITYSDK_OFFSET(0x6FE50D0)
#define PROTO_PASSERBYBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FE6170)
#define PROTO_PASSERBYBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE4E10)
#define PROTO_PASSERBYBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FE4B80)
#define PROTO_PASSERBYBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FE5230)
#define PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FE5C20)
#define PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FE4120)
#define PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FE6410)
#define PROTO_PASSERBYBRIEFINFO_SET_APPLYFRIENDUID_OFFSET UNITYSDK_OFFSET(0x6FE4F60)
#define PROTO_PASSERBYBRIEFINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0x6FE4F40)
#define PROTO_PASSERBYBRIEFINFO_SET_CROPMARKETINFO_OFFSET UNITYSDK_OFFSET(0x6FE56B0)
#define PROTO_PASSERBYBRIEFINFO_SET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x6FE6150)
#define PROTO_PASSERBYBRIEFINFO_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x6FE4FE0)
#define PROTO_PASSERBYBRIEFINFO_SET_ISONLINE_OFFSET UNITYSDK_OFFSET(0x6FE63B0)
#define PROTO_PASSERBYBRIEFINFO_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x6FE50E0)
#define PROTO_PASSERBYBRIEFINFO_SET_MAINLANDNAME_OFFSET UNITYSDK_OFFSET(0x6FE60E0)
#define PROTO_PASSERBYBRIEFINFO_SET_NICKNAME_OFFSET UNITYSDK_OFFSET(0x6FE50F0)
#define PROTO_PASSERBYBRIEFINFO_SET_RELATIONTIME_OFFSET UNITYSDK_OFFSET(0x6FE63E0)
#define PROTO_PASSERBYBRIEFINFO_SET_SCENEINFO_OFFSET UNITYSDK_OFFSET(0x6FE6140)
#define PROTO_PASSERBYBRIEFINFO_SET_SIGNALSTRENGTH_OFFSET UNITYSDK_OFFSET(0x6FE4DE0)
#define PROTO_PASSERBYBRIEFINFO_SET_TOPPINGTIME_OFFSET UNITYSDK_OFFSET(0x6FE63A0)
#define PROTO_PASSERBYBRIEFINFO_SET_UID_OFFSET UNITYSDK_OFFSET(0x6FE6130)
#define PROTO_PASSERBYBRIEFINFO_SET_ZEROSIGNALTIME_OFFSET UNITYSDK_OFFSET(0x6FE4F80)
#define PROTO_PASSERBYBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FE5BB0)
#define PROTO_PASSERBYBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FE5BE0)
#define PROTO_PASSERBYBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FE4FF0)
#define PROTO_PASSERBYBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FE4BF0)
#define PROTO_PASSERBYBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6FE5280)

namespace Proto
{
	inline static constexpr unsigned int PasserByBriefInfo_TypeDefinitionIndex = 35267;

	class PasserByBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_currentTitleList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PasserByBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1BD00, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1BD08, 2);
		}
		::System::String* nickname_; // 0x20
		::Proto::SceneInfo* sceneInfo_; // 0x28
		::Proto::SocialCropMarketInfo* cropMarketInfo_; // 0x30
		::System::String* mainLandName_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* currentTitleList_; // 0x40
		::System::Int64 zeroSignalTime_; // 0x48
		::System::UInt32 applyFriendUid_; // 0x50
		::System::UInt32 letterText_; // 0x54
		::System::Int64 relationTime_; // 0x58
		::System::Int64 toppingTime_; // 0x60
		::System::UInt32 avatarId_; // 0x68
		::Proto::GenderPreferenceType genderPreference_; // 0x6C
		::System::UInt32 uid_; // 0x70
		::System::Boolean isOnline_; // 0x74
		::System::Byte _padding0[0x3];
		::System::UInt32 signalStrength_; // 0x78
		::System::UInt32 galaxyType_; // 0x7C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LetterText()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_LETTERTEXT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByBriefInfo* Clone()
		{
			return ((::Proto::PasserByBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_SignalStrength(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_SIGNALSTRENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_MainLandName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_MAINLANDNAME_OFFSET))(this);
		}

		::System::Boolean get_IsOnline()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_ISONLINE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AvatarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_AVATARID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneInfo* get_SceneInfo()
		{
			return ((::Proto::SceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_SCENEINFO_OFFSET))(this);
		}

		::System::Void set_ApplyFriendUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_APPLYFRIENDUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_UID_OFFSET))(this);
		}

		::System::Void set_ZeroSignalTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_ZEROSIGNALTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_ToppingTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_TOPPINGTIME_OFFSET))(this);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ZeroSignalTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_ZEROSIGNALTIME_OFFSET))(this);
		}

		::System::Void set_LetterText(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Nickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_NICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PasserByBriefInfo* CreateInstance()
		{
			return ((::Proto::PasserByBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CropMarketInfo(::Proto::SocialCropMarketInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialCropMarketInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_CROPMARKETINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PasserByBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ApplyFriendUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_APPLYFRIENDUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_CurrentTitleList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_CURRENTTITLELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_Nickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_NICKNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneInfo(::Proto::SceneInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_SCENEINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MainLandName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_MAINLANDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GalaxyType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_GALAXYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PasserByBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ToppingTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_TOPPINGTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsOnline(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_ISONLINE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AvatarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_AVATARID_OFFSET))(this);
		}

		::Proto::SocialCropMarketInfo* get_CropMarketInfo()
		{
			return ((::Proto::SocialCropMarketInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_CROPMARKETINFO_OFFSET))(this);
		}

		::System::Void set_RelationTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_SET_RELATIONTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GalaxyType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_GALAXYTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int64 get_RelationTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_RELATIONTIME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_SignalStrength()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYBRIEFINFO_GET_SIGNALSTRENGTH_OFFSET))(this);
		}
	};
}
