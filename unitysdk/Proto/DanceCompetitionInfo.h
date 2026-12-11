#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DanceCompetitionPlayerInfo; }
namespace System { class String; }

#define PROTO_DANCECOMPETITIONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7441120)
#define PROTO_DANCECOMPETITIONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7441AC0)
#define PROTO_DANCECOMPETITIONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7441130)
#define PROTO_DANCECOMPETITIONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7441DF0)
#define PROTO_DANCECOMPETITIONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74423A0)
#define PROTO_DANCECOMPETITIONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7442050)
#define PROTO_DANCECOMPETITIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7442540)
#define PROTO_DANCECOMPETITIONINFO_GET_DANCERINFOLIST_OFFSET UNITYSDK_OFFSET(0x74413B0)
#define PROTO_DANCECOMPETITIONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74413E0)
#define PROTO_DANCECOMPETITIONINFO_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x74413D0)
#define PROTO_DANCECOMPETITIONINFO_GET_LEADERUID_OFFSET UNITYSDK_OFFSET(0x7441510)
#define PROTO_DANCECOMPETITIONINFO_GET_MATCHDIFFICULTY_OFFSET UNITYSDK_OFFSET(0x7442550)
#define PROTO_DANCECOMPETITIONINFO_GET_MATCHLEADERUID_OFFSET UNITYSDK_OFFSET(0x74413C0)
#define PROTO_DANCECOMPETITIONINFO_GET_MATCHMUSICID_OFFSET UNITYSDK_OFFSET(0x7441AA0)
#define PROTO_DANCECOMPETITIONINFO_GET_MUSICID_OFFSET UNITYSDK_OFFSET(0x74413A0)
#define PROTO_DANCECOMPETITIONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7442700)
#define PROTO_DANCECOMPETITIONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7442740)
#define PROTO_DANCECOMPETITIONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74422F0)
#define PROTO_DANCECOMPETITIONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7441E80)
#define PROTO_DANCECOMPETITIONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7441A50)
#define PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7440F80)
#define PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7441520)
#define PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74426A0)
#define PROTO_DANCECOMPETITIONINFO_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x7442530)
#define PROTO_DANCECOMPETITIONINFO_SET_LEADERUID_OFFSET UNITYSDK_OFFSET(0x74426E0)
#define PROTO_DANCECOMPETITIONINFO_SET_MATCHDIFFICULTY_OFFSET UNITYSDK_OFFSET(0x7441500)
#define PROTO_DANCECOMPETITIONINFO_SET_MATCHLEADERUID_OFFSET UNITYSDK_OFFSET(0x7441AB0)
#define PROTO_DANCECOMPETITIONINFO_SET_MATCHMUSICID_OFFSET UNITYSDK_OFFSET(0x74426F0)
#define PROTO_DANCECOMPETITIONINFO_SET_MUSICID_OFFSET UNITYSDK_OFFSET(0x7442690)
#define PROTO_DANCECOMPETITIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7441370)
#define PROTO_DANCECOMPETITIONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74410F0)
#define PROTO_DANCECOMPETITIONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7442560)
#define PROTO_DANCECOMPETITIONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7441EF0)
#define PROTO_DANCECOMPETITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74412A0)

namespace Proto
{
	inline static constexpr unsigned int DanceCompetitionInfo_TypeDefinitionIndex = 37450;

	class DanceCompetitionInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerInfo*>** StaticGet__repeated_dancerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DanceCompetitionPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionInfo_TypeDefinitionIndex)->GetStaticField(0x1E028, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DanceCompetitionInfo_TypeDefinitionIndex)->GetStaticField(0x1E030, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>* dancerInfoList_; // 0x20
		::System::UInt32 matchDifficulty_; // 0x28
		::System::UInt32 matchMusicId_; // 0x2C
		::System::UInt32 matchLeaderUid_; // 0x30
		::System::UInt32 difficulty_; // 0x34
		::System::UInt32 leaderUid_; // 0x38
		::System::UInt32 musicId_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DanceCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_MusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_MUSICID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>* get_DancerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DanceCompetitionPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_DANCERINFOLIST_OFFSET))(this);
		}

		::System::UInt32 get_MatchLeaderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_MATCHLEADERUID_OFFSET))(this);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_DIFFICULTY_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MatchDifficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_MATCHDIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LeaderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_LEADERUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DanceCompetitionInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DanceCompetitionInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_MatchMusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_MATCHMUSICID_OFFSET))(this);
		}

		::System::Void set_MatchLeaderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_MATCHLEADERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::DanceCompetitionInfo* Clone()
		{
			return ((::Proto::DanceCompetitionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::DanceCompetitionInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionInfo*&))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::DanceCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DanceCompetitionInfo* CreateInstance()
		{
			return ((::Proto::DanceCompetitionInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DanceCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DanceCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DanceCompetitionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DanceCompetitionInfo*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_MatchDifficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_MATCHDIFFICULTY_OFFSET))(this);
		}

		::System::Void set_MusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_MUSICID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LeaderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_LEADERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MatchMusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_SET_MATCHMUSICID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DANCECOMPETITIONINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
