#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TabletopGameDeskPhase.h"
#include "unitysdk/Proto/TabletopGameType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TabletopGamePlayerBrief; }
namespace System { class String; }

#define PROTO_TABLETOPGAMEDESKINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81F8BD0)
#define PROTO_TABLETOPGAMEDESKINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81F9120)
#define PROTO_TABLETOPGAMEDESKINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x81F8D20)
#define PROTO_TABLETOPGAMEDESKINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x81F8860)
#define PROTO_TABLETOPGAMEDESKINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F8990)
#define PROTO_TABLETOPGAMEDESKINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81F85A0)
#define PROTO_TABLETOPGAMEDESKINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F94D0)
#define PROTO_TABLETOPGAMEDESKINFO_GET_CURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x81F8F50)
#define PROTO_TABLETOPGAMEDESKINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F97F0)
#define PROTO_TABLETOPGAMEDESKINFO_GET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x81F8F40)
#define PROTO_TABLETOPGAMEDESKINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81F8FC0)
#define PROTO_TABLETOPGAMEDESKINFO_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x81F8F90)
#define PROTO_TABLETOPGAMEDESKINFO_GET_PLAYERBRIEFLIST_OFFSET UNITYSDK_OFFSET(0x81F9940)
#define PROTO_TABLETOPGAMEDESKINFO_GET_PLAYINGUIDLIST_OFFSET UNITYSDK_OFFSET(0x81F9100)
#define PROTO_TABLETOPGAMEDESKINFO_GET_ROUND_OFFSET UNITYSDK_OFFSET(0x81F9110)
#define PROTO_TABLETOPGAMEDESKINFO_GET_SEATUIDLIST_OFFSET UNITYSDK_OFFSET(0x81F9930)
#define PROTO_TABLETOPGAMEDESKINFO_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x81F8FA0)
#define PROTO_TABLETOPGAMEDESKINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81F94E0)
#define PROTO_TABLETOPGAMEDESKINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F8BE0)
#define PROTO_TABLETOPGAMEDESKINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81F8530)
#define PROTO_TABLETOPGAMEDESKINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F8A10)
#define PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F95C0)
#define PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81F80F0)
#define PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F97C0)
#define PROTO_TABLETOPGAMEDESKINFO_SET_CURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x81F9920)
#define PROTO_TABLETOPGAMEDESKINFO_SET_GAMETYPE_OFFSET UNITYSDK_OFFSET(0x81F8FB0)
#define PROTO_TABLETOPGAMEDESKINFO_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x81F8D10)
#define PROTO_TABLETOPGAMEDESKINFO_SET_ROUND_OFFSET UNITYSDK_OFFSET(0x81F9910)
#define PROTO_TABLETOPGAMEDESKINFO_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x81F8F30)
#define PROTO_TABLETOPGAMEDESKINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81F8F60)
#define PROTO_TABLETOPGAMEDESKINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x81F9950)
#define PROTO_TABLETOPGAMEDESKINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F8FF0)
#define PROTO_TABLETOPGAMEDESKINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81F8A60)
#define PROTO_TABLETOPGAMEDESKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81F88D0)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameDeskInfo_TypeDefinitionIndex = 28262;

	class TabletopGameDeskInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_playingUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskInfo_TypeDefinitionIndex)->GetStaticField(0x11C08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_seatUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskInfo_TypeDefinitionIndex)->GetStaticField(0x11C10, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TabletopGamePlayerBrief*>** StaticGet__repeated_playerBriefList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TabletopGamePlayerBrief*>**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskInfo_TypeDefinitionIndex)->GetStaticField(0x11C18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameDeskInfo_TypeDefinitionIndex)->GetStaticField(0x11C20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* playingUidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGamePlayerBrief*>* playerBriefList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* seatUidList_; // 0x30
		::System::UInt64 tableGuid_; // 0x38
		::Proto::TabletopGameType gameType_; // 0x40
		::Proto::TabletopGameDeskPhase phase_; // 0x44
		::System::UInt32 currentTurnUid_; // 0x48
		::System::UInt32 round_; // 0x4C

		::System::Void _ctor(::Proto::TabletopGameDeskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TabletopGameDeskInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TabletopGameDeskInfo* Clone()
		{
			return ((::Proto::TabletopGameDeskInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::TabletopGameDeskInfo* CreateInstance()
		{
			return ((::Proto::TabletopGameDeskInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Phase(::Proto::TabletopGameDeskPhase E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskPhase))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_SET_PHASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameDeskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TabletopGameType get_GameType()
		{
			return ((::Proto::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_GAMETYPE_OFFSET))(this);
		}

		::System::UInt32 get_CurrentTurnUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_CURRENTTURNUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_TOSTRING_OFFSET))(this);
		}

		::Proto::TabletopGameDeskPhase get_Phase()
		{
			return ((::Proto::TabletopGameDeskPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_PHASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameDeskInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameDeskInfo*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void set_GameType(::Proto::TabletopGameType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameType))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_SET_GAMETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PlayingUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_PLAYINGUIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_Round()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_ROUND_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TabletopGameDeskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TabletopGameDeskInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Round(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_SET_ROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentTurnUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_SET_CURRENTTURNUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SeatUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_SEATUIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGamePlayerBrief*>* get_PlayerBriefList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TabletopGamePlayerBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_GET_PLAYERBRIEFLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMEDESKINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
