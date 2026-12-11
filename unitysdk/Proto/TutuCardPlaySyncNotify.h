#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TabletopGameDeskPhase.h"
#include "unitysdk/Proto/TutuCardPhaseSubstate.h"
#include "unitysdk/Proto/TutuCardPlayActionKind.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TutuCardHandBriefInfo; }
namespace Proto { class TutuCardPlayEvent; }
namespace Proto { class TutuCardPlayerTimeoutInfo; }
namespace Proto { class TutuCardTurnStepInfo; }
namespace System { class String; }

#define PROTO_TUTUCARDPLAYSYNCNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72FB390)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72FBEA0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72FB440)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72FBBD0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FDDD0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72FA710)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72FBB80)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x72FDDB0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_AFFECTEDUID_OFFSET UNITYSDK_OFFSET(0x72FA680)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CLIENTTIMEOUTLIST_OFFSET UNITYSDK_OFFSET(0x72FDD70)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_COLORCHOICEUID_OFFSET UNITYSDK_OFFSET(0x72FB890)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_COUNTDOWNMS_OFFSET UNITYSDK_OFFSET(0x72FDD10)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x72FBBC0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x72FE480)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x72FDDC0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DELTADRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x72FE3B0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FE120)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0x72FB420)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_EVENTLIST_OFFSET UNITYSDK_OFFSET(0x72FE240)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_HANDBRIEFLIST_OFFSET UNITYSDK_OFFSET(0x72FE430)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ISCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x72FE380)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_NEEDCONFIRM_OFFSET UNITYSDK_OFFSET(0x72FE3C0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x72FDDA0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72FB3E0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PHASESUBSTATE_OFFSET UNITYSDK_OFFSET(0x72FA660)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PHASE_OFFSET UNITYSDK_OFFSET(0x72FE460)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PLAYEDCARDID_OFFSET UNITYSDK_OFFSET(0x72FA670)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ROUND_OFFSET UNITYSDK_OFFSET(0x72FBBB0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_SELFHANDCARDLIST_OFFSET UNITYSDK_OFFSET(0x72FE3A0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_STACKEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x72FE420)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_STARTIDEOWNERUID_OFFSET UNITYSDK_OFFSET(0x72FE390)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x72FDD40)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TOPCARDID_OFFSET UNITYSDK_OFFSET(0x72FBBA0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TURNROUNDID_OFFSET UNITYSDK_OFFSET(0x72FB880)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TURNTASKLIST_OFFSET UNITYSDK_OFFSET(0x72FDD60)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72FE250)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72FDE70)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72FA6A0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72FA610)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72FD7B0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72FC990)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72FE0E0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x72FDD90)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_AFFECTEDUID_OFFSET UNITYSDK_OFFSET(0x72FB0D0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_COLORCHOICEUID_OFFSET UNITYSDK_OFFSET(0x72FDD50)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_COUNTDOWNMS_OFFSET UNITYSDK_OFFSET(0x72FB870)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x72FC980)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x72FDD80)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x72FE410)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_DELTADRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x72FE400)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_DRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0x72FB430)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ISCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x72FA690)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_NEEDCONFIRM_OFFSET UNITYSDK_OFFSET(0x72FE470)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_OPERATORUID_OFFSET UNITYSDK_OFFSET(0x72FE450)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PHASESUBSTATE_OFFSET UNITYSDK_OFFSET(0x72FB3D0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PHASE_OFFSET UNITYSDK_OFFSET(0x72FDD00)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PLAYEDCARDID_OFFSET UNITYSDK_OFFSET(0x72FDD20)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ROUND_OFFSET UNITYSDK_OFFSET(0x72FDCF0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_STACKEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x72FBB90)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_STARTIDEOWNERUID_OFFSET UNITYSDK_OFFSET(0x72FB0E0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x72FDD30)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TOPCARDID_OFFSET UNITYSDK_OFFSET(0x72FD7A0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TURNROUNDID_OFFSET UNITYSDK_OFFSET(0x72FE440)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72FB3A0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72FE3D0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72FB0F0)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72FBC60)
#define PROTO_TUTUCARDPLAYSYNCNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72FB8A0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlaySyncNotify_TypeDefinitionIndex = 27089;

	class TutuCardPlaySyncNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutuCardHandBriefInfo*>** StaticGet__repeated_handBriefList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutuCardHandBriefInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA50, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayEvent*>** StaticGet__repeated_turnTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayEvent*>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_selfHandCardList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA68, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayerTimeoutInfo*>** StaticGet__repeated_clientTimeoutList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayerTimeoutInfo*>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA70, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayEvent*>** StaticGet__repeated_eventList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutuCardPlayEvent*>**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlaySyncNotify_TypeDefinitionIndex)->GetStaticField(0x1AA78, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayerTimeoutInfo*>* clientTimeoutList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardHandBriefInfo*>* handBriefList_; // 0x28
		::Proto::TutuCardTurnStepInfo* currentStep_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>* eventList_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* selfHandCardList_; // 0x40
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>* turnTaskList_; // 0x48
		::Proto::TutuCardPlayActionKind actionKind_; // 0x50
		::System::UInt32 affectedUid_; // 0x54
		::System::UInt64 tableGuid_; // 0x58
		::System::UInt32 turnRoundId_; // 0x60
		::Proto::TabletopGameDeskPhase phase_; // 0x64
		::Proto::TutuCardPhaseSubstate phaseSubstate_; // 0x68
		::System::UInt32 stackedDrawCount_; // 0x6C
		::System::UInt32 operatorUid_; // 0x70
		::System::UInt32 round_; // 0x74
		::System::UInt32 currentTurnUid_; // 0x78
		::Proto::TutuCardSuit currentColor_; // 0x7C
		::System::UInt32 starTideOwnerUid_; // 0x80
		::System::UInt32 topCardId_; // 0x84
		::System::UInt32 playedCardId_; // 0x88
		::System::UInt32 deltaDrawCount_; // 0x8C
		::System::UInt32 colorChoiceUid_; // 0x90
		::System::Boolean isClockwise_; // 0x94
		::System::Boolean needConfirm_; // 0x95
		::System::Byte _padding0[0x2];
		::System::UInt32 countdownMs_; // 0x98
		::System::UInt32 drawPileCount_; // 0x9C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutuCardPlaySyncNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlaySyncNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlaySyncNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TutuCardPhaseSubstate get_PhaseSubstate()
		{
			return ((::Proto::TutuCardPhaseSubstate(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PHASESUBSTATE_OFFSET))(this);
		}

		::System::UInt32 get_PlayedCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PLAYEDCARDID_OFFSET))(this);
		}

		::System::UInt32 get_AffectedUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_AFFECTEDUID_OFFSET))(this);
		}

		::System::Void set_IsClockwise(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ISCLOCKWISE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TutuCardPlaySyncNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_AffectedUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_AFFECTEDUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarTideOwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_STARTIDEOWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PhaseSubstate(::Proto::TutuCardPhaseSubstate E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPhaseSubstate))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PHASESUBSTATE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_DrawPileCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DRAWPILECOUNT_OFFSET))(this);
		}

		::System::Void set_DrawPileCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_DRAWPILECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlaySyncNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CountdownMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_COUNTDOWNMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TurnRoundId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TURNROUNDID_OFFSET))(this);
		}

		::System::UInt32 get_ColorChoiceUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_COLORCHOICEUID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardPlaySyncNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StackedDrawCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_STACKEDDRAWCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TopCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TOPCARDID_OFFSET))(this);
		}

		::System::UInt32 get_Round()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ROUND_OFFSET))(this);
		}

		::Proto::TutuCardSuit get_CurrentColor()
		{
			return ((::Proto::TutuCardSuit(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTCOLOR_OFFSET))(this);
		}

		::Proto::TutuCardPlaySyncNotify* Clone()
		{
			return ((::Proto::TutuCardPlaySyncNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CurrentColor(::Proto::TutuCardSuit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSuit))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TopCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TOPCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Round(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Phase(::Proto::TabletopGameDeskPhase E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskPhase))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PHASE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CountdownMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_COUNTDOWNMS_OFFSET))(this);
		}

		::System::Void set_PlayedCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_PLAYEDCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void set_ColorChoiceUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_COLORCHOICEUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>* get_TurnTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_TURNTASKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayerTimeoutInfo*>* get_ClientTimeoutList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayerTimeoutInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CLIENTTIMEOUTLIST_OFFSET))(this);
		}

		::System::Void set_CurrentStep(::Proto::TutuCardTurnStepInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTSTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ActionKind(::Proto::TutuCardPlayActionKind E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayActionKind))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_ACTIONKIND_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OperatorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_OPERATORUID_OFFSET))(this);
		}

		::Proto::TutuCardPlayActionKind get_ActionKind()
		{
			return ((::Proto::TutuCardPlayActionKind(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ACTIONKIND_OFFSET))(this);
		}

		::System::UInt32 get_CurrentTurnUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTTURNUID_OFFSET))(this);
		}

		static ::Proto::TutuCardPlaySyncNotify* CreateInstance()
		{
			return ((::Proto::TutuCardPlaySyncNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TutuCardPlaySyncNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>* get_EventList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayEvent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_EVENTLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsClockwise()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_ISCLOCKWISE_OFFSET))(this);
		}

		::System::UInt32 get_StarTideOwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_STARTIDEOWNERUID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SelfHandCardList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_SELFHANDCARDLIST_OFFSET))(this);
		}

		::System::UInt32 get_DeltaDrawCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DELTADRAWCOUNT_OFFSET))(this);
		}

		::System::Boolean get_NeedConfirm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_NEEDCONFIRM_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_DeltaDrawCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_DELTADRAWCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CurrentTurnUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_CURRENTTURNUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StackedDrawCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_STACKEDDRAWCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardHandBriefInfo*>* get_HandBriefList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardHandBriefInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_HANDBRIEFLIST_OFFSET))(this);
		}

		::System::Void set_TurnRoundId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_TURNROUNDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OperatorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_OPERATORUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TabletopGameDeskPhase get_Phase()
		{
			return ((::Proto::TabletopGameDeskPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_PHASE_OFFSET))(this);
		}

		::System::Void set_NeedConfirm(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_SET_NEEDCONFIRM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TutuCardTurnStepInfo* get_CurrentStep()
		{
			return ((::Proto::TutuCardTurnStepInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_CURRENTSTEP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYSYNCNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
