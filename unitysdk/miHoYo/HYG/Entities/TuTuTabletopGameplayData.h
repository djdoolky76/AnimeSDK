#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TabletopGameDeskPhase.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopGameType.h"
#include "unitysdk/miHoYo/HYG/Entities/TabletopHandBriefEntry.h"

namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class TabletopGameDeskInfo; }
namespace Proto { class TabletopGamePlayerBrief; }
namespace Proto { class TutuCardHandBriefInfo; }
namespace Proto { class TutuCardPlayEvent; }
namespace Proto { class TutuCardPlaySyncNotify; }
namespace Proto { class TutuCardPlayerTimeoutInfo; }
namespace Proto { class TutuCardSettleNotify; }
namespace Proto { class TutuCardTurnStepInfo; }
namespace Proto { class TutuCardUiActionNotify; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0x9EFB430)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMDESKINFO_OFFSET UNITYSDK_OFFSET(0x9EFB700)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMPLAYSYNC_OFFSET UNITYSDK_OFFSET(0x9EF9240)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMSETTLENOTIFY_OFFSET UNITYSDK_OFFSET(0x9EFA480)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMUIACTIONNOTIFY_OFFSET UNITYSDK_OFFSET(0x9EFA250)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYSELFTIMEOUTCOUNT_OFFSET UNITYSDK_OFFSET(0x9EF9A90)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0x9EF9C20)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COMPARECARDID_OFFSET UNITYSDK_OFFSET(0x9EFBA80)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYCURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x9EF9800)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYHANDBRIEFS_OFFSET UNITYSDK_OFFSET(0x9EF9690)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYUINTLIST_OFFSET UNITYSDK_OFFSET(0x9EF94A0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_CURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x9EFA410)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_CURRENTSTEP_OFFSET UNITYSDK_OFFSET(0x9EFA440)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKCURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x9EFA3E0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKGAMETYPE_OFFSET UNITYSDK_OFFSET(0x9EFB4D0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKPHASE_OFFSET UNITYSDK_OFFSET(0x9EFBA60)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKROUND_OFFSET UNITYSDK_OFFSET(0x9EFAD80)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0x9EFA470)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_ISCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x9EFBC30)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x9EFA020)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYERBRIEFS_OFFSET UNITYSDK_OFFSET(0x9EFA420)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYEVENTS_OFFSET UNITYSDK_OFFSET(0x9EFB6F0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYTYPE_OFFSET UNITYSDK_OFFSET(0x9EFB500)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_SELFTIMEOUTCOUNT_OFFSET UNITYSDK_OFFSET(0x9EFBA70)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_STACKEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x9EFA450)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_STARTIDEOWNERUID_OFFSET UNITYSDK_OFFSET(0x9EFB4E0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_TOPCARDID_OFFSET UNITYSDK_OFFSET(0x9EFA460)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_TURNROUNDID_OFFSET UNITYSDK_OFFSET(0x9EF9EF0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_HASSEATUID_OFFSET UNITYSDK_OFFSET(0x9EFB9B0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_ONLIGHTRECONNECT_OFFSET UNITYSDK_OFFSET(0x9EFAD90)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_RESETCURRENTSTEPSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x9EFA030)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0x9EF9CC0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SENDEVENT_OFFSET UNITYSDK_OFFSET(0x9EFB530)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_CURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0x9EFA430)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKCURRENTTURNUID_OFFSET UNITYSDK_OFFSET(0x9EF9C00)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKGAMETYPE_OFFSET UNITYSDK_OFFSET(0x9EFBC10)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKPHASE_OFFSET UNITYSDK_OFFSET(0x9EFB4F0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKROUND_OFFSET UNITYSDK_OFFSET(0x9EF9C10)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DRAWPILECOUNT_OFFSET UNITYSDK_OFFSET(0x9EFA010)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_ISCLOCKWISE_OFFSET UNITYSDK_OFFSET(0x9EFA3D0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x9EFA400)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_PLAYERBRIEFS_OFFSET UNITYSDK_OFFSET(0x9EFB510)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_PLAYEVENTS_OFFSET UNITYSDK_OFFSET(0x9EFBC40)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_SELFTIMEOUTCOUNT_OFFSET UNITYSDK_OFFSET(0x9EFB520)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_STACKEDDRAWCOUNT_OFFSET UNITYSDK_OFFSET(0x9EFA3C0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_STARTIDEOWNERUID_OFFSET UNITYSDK_OFFSET(0x9EFBC00)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_TOPCARDID_OFFSET UNITYSDK_OFFSET(0x9EFA3F0)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_TURNROUNDID_OFFSET UNITYSDK_OFFSET(0x9EFBC20)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_TRYGETSEATINDEXFORUID_OFFSET UNITYSDK_OFFSET(0x9EFB320)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_TRYGETSEATINDEXINCLAFKFORUID_OFFSET UNITYSDK_OFFSET(0x9EF9F00)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EFBB90)
#define MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9EFBC50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuTabletopGameplayData_TypeDefinitionIndex = 23348;

	class TuTuTabletopGameplayData : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::UInt32>** StaticGet__cardIdComparison()
		{
			return (::System::Comparison_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TuTuTabletopGameplayData_TypeDefinitionIndex)->GetStaticField(0x94E8, 2);
		}
		::Proto::TutuCardTurnStepInfo* _currentStep; // 0x10
		::Il2CppArray<::System::UInt32>* SeatUids; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* SelfHandCardIds; // 0x20
		::HYGProtoTool::ProtoList_1<::Proto::TabletopGamePlayerBrief*>* _PlayerBriefs_k__BackingField; // 0x28
		::Il2CppArray<::System::UInt32>* PlayingUids; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TabletopHandBriefEntry>* HandBriefs; // 0x38
		::System::Collections::Generic::List_1<::Proto::TutuCardPlayEvent*>* _PlayEvents_k__BackingField; // 0x40
		::Proto::TutuCardPlayEvent* _payloadSnapshot; // 0x48
		::System::UInt32 _DeskCurrentTurnUid_k__BackingField; // 0x50
		::miHoYo::HYG::Entities::TabletopGameType _DeskGameType_k__BackingField; // 0x54
		::System::UInt32 _TurnRoundId_k__BackingField; // 0x58
		::System::UInt32 _StackedDrawCount_k__BackingField; // 0x5C
		::Proto::TutuCardSuit _CurrentColor_k__BackingField; // 0x60
		::System::UInt32 _DrawPileCount_k__BackingField; // 0x64
		::System::Boolean _IsClockwise_k__BackingField; // 0x68
		::System::Byte _padding0[0x3];
		::System::UInt32 _DeskRound_k__BackingField; // 0x6C
		::System::UInt64 _OwnerGUID_k__BackingField; // 0x70
		::System::UInt32 _StarTideOwnerUid_k__BackingField; // 0x78
		::System::UInt32 _SelfTimeoutCount_k__BackingField; // 0x7C
		::System::UInt32 _TopCardId_k__BackingField; // 0x80
		::Proto::TabletopGameDeskPhase _DeskPhase_k__BackingField; // 0x84

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA__CTOR_OFFSET))(this);
		}

		::System::Void ApplyFromPlaySync(::Proto::TutuCardPlaySyncNotify* FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlaySyncNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMPLAYSYNC_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::Void set_DeskCurrentTurnUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKCURRENTTURNUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DeskRound(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKROUND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::System::UInt32 get_TurnRoundId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_TURNROUNDID_OFFSET))(this);
		}

		::System::Boolean TryGetSeatIndexInclAFKForUid(::System::UInt32 AADD0D3A1538740E, ::System::Byte& F292763C42DD29FA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_TRYGETSEATINDEXINCLAFKFORUID_OFFSET))(this, AADD0D3A1538740E, F292763C42DD29FA);
		}

		::System::Void set_DrawPileCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DRAWPILECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_OwnerGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void CopyCurrentStep(::Proto::TutuCardTurnStepInfo* FB7E3A88246FD4A5)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardTurnStepInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYCURRENTSTEP_OFFSET))(this, FB7E3A88246FD4A5);
		}

		::System::Void ApplyFromUiActionNotify(::Proto::TutuCardUiActionNotify* FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMUIACTIONNOTIFY_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::Void set_StackedDrawCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_STACKEDDRAWCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsClockwise(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_ISCLOCKWISE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DeskCurrentTurnUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKCURRENTTURNUID_OFFSET))(this);
		}

		::System::Void ResetCurrentStepSnapshot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_RESETCURRENTSTEPSNAPSHOT_OFFSET))(this);
		}

		::System::Void set_TopCardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_TOPCARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TutuCardSuit get_CurrentColor()
		{
			return ((::Proto::TutuCardSuit(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_CURRENTCOLOR_OFFSET))(this);
		}

		::HYGProtoTool::ProtoList_1<::Proto::TabletopGamePlayerBrief*>* get_PlayerBriefs()
		{
			return ((::HYGProtoTool::ProtoList_1<::Proto::TabletopGamePlayerBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYERBRIEFS_OFFSET))(this);
		}

		::System::Void set_CurrentColor(::Proto::TutuCardSuit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSuit))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_CURRENTCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TutuCardTurnStepInfo* get_CurrentStep()
		{
			return ((::Proto::TutuCardTurnStepInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_CURRENTSTEP_OFFSET))(this);
		}

		::System::UInt32 get_StackedDrawCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_STACKEDDRAWCOUNT_OFFSET))(this);
		}

		static ::System::Void CopyUIntList(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* FB7E3A88246FD4A5, ::System::Collections::Generic::List_1<::System::UInt32>* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYUINTLIST_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::UInt32 get_TopCardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_TOPCARDID_OFFSET))(this);
		}

		::System::UInt32 get_DrawPileCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DRAWPILECOUNT_OFFSET))(this);
		}

		::System::Void ApplyFromSettleNotify(::Proto::TutuCardSettleNotify* FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSettleNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMSETTLENOTIFY_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::UInt32 get_DeskRound()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKROUND_OFFSET))(this);
		}

		::System::Void OnLightReconnect(::System::UInt32 EC600D3A66742BC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_ONLIGHTRECONNECT_OFFSET))(this, EC600D3A66742BC4);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_AFTERALLOCATE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::TabletopGameType get_DeskGameType()
		{
			return ((::miHoYo::HYG::Entities::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKGAMETYPE_OFFSET))(this);
		}

		::System::UInt32 get_StarTideOwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_STARTIDEOWNERUID_OFFSET))(this);
		}

		::System::Void set_DeskPhase(::Proto::TabletopGameDeskPhase E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskPhase))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKPHASE_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::Entities::TabletopGameType get_PlayType()
		{
			return ((::miHoYo::HYG::Entities::TabletopGameType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYTYPE_OFFSET))(this);
		}

		::System::Void set_PlayerBriefs(::HYGProtoTool::ProtoList_1<::Proto::TabletopGamePlayerBrief*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ProtoList_1<::Proto::TabletopGamePlayerBrief*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_PLAYERBRIEFS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelfTimeoutCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_SELFTIMEOUTCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SendEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SENDEVENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Proto::TutuCardPlayEvent*>* get_PlayEvents()
		{
			return ((::System::Collections::Generic::List_1<::Proto::TutuCardPlayEvent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_PLAYEVENTS_OFFSET))(this);
		}

		static ::System::Void CopyHandBriefs(::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardHandBriefInfo*>* FB7E3A88246FD4A5, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TabletopHandBriefEntry>* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardHandBriefInfo*>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TabletopHandBriefEntry>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COPYHANDBRIEFS_OFFSET))(FB7E3A88246FD4A5, A096B8638B8E9B9C);
		}

		::System::Void ApplyFromDeskInfo(::Proto::TabletopGameDeskInfo* A693B67DCEF46328)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameDeskInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYFROMDESKINFO_OFFSET))(this, A693B67DCEF46328);
		}

		::System::Boolean HasSeatUid(::System::UInt32 AADD0D3A1538740E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_HASSEATUID_OFFSET))(this, AADD0D3A1538740E);
		}

		::Proto::TabletopGameDeskPhase get_DeskPhase()
		{
			return ((::Proto::TabletopGameDeskPhase(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_DESKPHASE_OFFSET))(this);
		}

		::System::Void ApplySelfTimeoutCount(::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayerTimeoutInfo*>* E35136D3F9C59332)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutuCardPlayerTimeoutInfo*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_APPLYSELFTIMEOUTCOUNT_OFFSET))(this, E35136D3F9C59332);
		}

		::System::UInt32 get_SelfTimeoutCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_SELFTIMEOUTCOUNT_OFFSET))(this);
		}

		static ::System::Int32 CompareCardId(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_COMPARECARDID_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void set_StarTideOwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_STARTIDEOWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void set_DeskGameType(::miHoYo::HYG::Entities::TabletopGameType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::TabletopGameType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_DESKGAMETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TurnRoundId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_TURNROUNDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsClockwise()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_GET_ISCLOCKWISE_OFFSET))(this);
		}

		::System::Void set_PlayEvents(::System::Collections::Generic::List_1<::Proto::TutuCardPlayEvent*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Proto::TutuCardPlayEvent*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_SET_PLAYEVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetSeatIndexForUid(::System::UInt32 AADD0D3A1538740E, ::System::Byte& F292763C42DD29FA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Byte&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUTABLETOPGAMEPLAYDATA_TRYGETSEATINDEXFORUID_OFFSET))(this, AADD0D3A1538740E, F292763C42DD29FA);
		}
	};
}
