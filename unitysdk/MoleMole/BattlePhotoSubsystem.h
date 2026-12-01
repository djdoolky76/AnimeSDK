#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGFNDIMEFAI.h"
#include "unitysdk/EIPEAGGKDNK.h"
#include "unitysdk/IFBCGDANEBJ.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/System/Nullable_1.h"

class EEDKBBELBEL;
class EIECCEIPLNF;
class FDNBFNOCFDG;
class HFJPEIHKNBK;
class KCHFHDMHNJG;
class MHGBHCNGFGO;
class NLCGKCDFFGK;
class PLBNDECEEJM;
namespace MoleMole { class BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip; }
namespace MoleMole::Config { class ConfigBattlePhotoActivity; }
namespace System { class EventArgs; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ADDCAMERATIPS_OFFSET UNITYSDK_OFFSET(0x1279D4F0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CHECKBATTLEPHOTOTARGETS_OFFSET UNITYSDK_OFFSET(0x1279AA40)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLEARTARGETCHECKERS_OFFSET UNITYSDK_OFFSET(0x12799930)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLEARTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x1279C990)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLOSEPHOTOUI_OFFSET UNITYSDK_OFFSET(0x1279BF20)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_COOLDOWNSKILL_OFFSET UNITYSDK_OFFSET(0x12799540)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CREATEBATTLEPHOTOQUESTTIPS_OFFSET UNITYSDK_OFFSET(0x1279CDD0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CREATETARGETCHECKERS_OFFSET UNITYSDK_OFFSET(0x12799CB0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_DISABLETARGETCHECK_OFFSET UNITYSDK_OFFSET(0x1279A660)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENABLETARGETCHECK_OFFSET UNITYSDK_OFFSET(0x1279A460)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENDHOLDTIMESLOW_OFFSET UNITYSDK_OFFSET(0x127A0220)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENTERBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x127A1590)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_EXITBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x127A1C80)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GETTARGETPROGRESSABILITY_OFFSET UNITYSDK_OFFSET(0x1279F170)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GETTARGETSPECIALVALUES_OFFSET UNITYSDK_OFFSET(0x1279F800)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ALLTARGETS_OFFSET UNITYSDK_OFFSET(0x127997E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_BATTLEPHOTOTARGETGROUPS_OFFSET UNITYSDK_OFFSET(0x1279C3D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_CAMERATIPRUNTIME_OFFSET UNITYSDK_OFFSET(0x1279C3E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_DEFAULTFRAMEID_OFFSET UNITYSDK_OFFSET(0x1279BA40)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_HOLDTIMESLOWSCALE_OFFSET UNITYSDK_OFFSET(0x1279F8E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISCANUSECAMERASKILL_OFFSET UNITYSDK_OFFSET(0x1279C4C0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISIMMERSIVEMODE_OFFSET UNITYSDK_OFFSET(0x1279C520)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISINBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x127A0D50)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISINSKILLCD_OFFSET UNITYSDK_OFFSET(0x127986D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISMAINTARGETSFINISH_OFFSET UNITYSDK_OFFSET(0x1279C6B0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSKILLACTIVEHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x12798A70)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSKILLENERGYENOUGH_OFFSET UNITYSDK_OFFSET(0x12798990)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSUBTARGETSFINISH_OFFSET UNITYSDK_OFFSET(0x1279C820)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_MAINGROUPS_OFFSET UNITYSDK_OFFSET(0x127997F0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_MAXSKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12798770)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ONESLOTSKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12798760)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_PHOTOSESSIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x1279B350)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLCDRATIO_OFFSET UNITYSDK_OFFSET(0x127986F0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLCDTIMER_OFFSET UNITYSDK_OFFSET(0x127986E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGYRATIO_OFFSET UNITYSDK_OFFSET(0x127989F0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGYSLOTTYPE_OFFSET UNITYSDK_OFFSET(0x12798780)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGY_OFFSET UNITYSDK_OFFSET(0x127989E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SUBGROUPS_OFFSET UNITYSDK_OFFSET(0x12799800)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET__SKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12798790)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_HANDLEPHOTORESULT_OFFSET UNITYSDK_OFFSET(0x1279E5E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_HASVALIDTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x127A12D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITGAMEPLAY_OFFSET UNITYSDK_OFFSET(0x12798A80)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETCHECKERS_OFFSET UNITYSDK_OFFSET(0x127998D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETGROUPBYGAMEQUEST_OFFSET UNITYSDK_OFFSET(0x1279CBF0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x12799FC0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MARKTARGETCHECKSDESTROYING_OFFSET UNITYSDK_OFFSET(0x1279A970)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYSKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12799720)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x1279DC60)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGETTIPSSHOW_OFFSET UNITYSDK_OFFSET(0x1279E0A0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGET_OFFSET UNITYSDK_OFFSET(0x1279AF90)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_NOTIFYCAMERASKILL_OFFSET UNITYSDK_OFFSET(0x1279DB60)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONACTIVATECAMERAMODE_OFFSET UNITYSDK_OFFSET(0x1279C230)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x127A0D70)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONCAMERATIPSSHOW_OFFSET UNITYSDK_OFFSET(0x1279D6D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONCLICKUSEPHOTOSKILLBTN_OFFSET UNITYSDK_OFFSET(0x1279C150)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x127A1010)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONENTERMODE_OFFSET UNITYSDK_OFFSET(0x127A15E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONEXITMODE_OFFSET UNITYSDK_OFFSET(0x127A1CD0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONPHOTOUICLOSE_OFFSET UNITYSDK_OFFSET(0x1279C020)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127A13C0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_OPENPHOTOUI_OFFSET UNITYSDK_OFFSET(0x1279B570)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_POPTIMESLOW_OFFSET UNITYSDK_OFFSET(0x1279FF00)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_PROCESSBATTLEPHOTOTARGETGROUPS_OFFSET UNITYSDK_OFFSET(0x1279EAA0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_PUSHTIMESLOW_OFFSET UNITYSDK_OFFSET(0x1279F9A0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REBUILDTARGETGROUPSANDCHECKERS_OFFSET UNITYSDK_OFFSET(0x12799F50)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RECORDPHOTOSKILLRESULT_OFFSET UNITYSDK_OFFSET(0x12798440)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REFRESHSKILLACTIVEHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x12799330)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REGISTERTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x12799810)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REINITTARGETGROUP_OFFSET UNITYSDK_OFFSET(0x127A1330)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REMOVEONESLOTSKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12799680)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RESETPHOTOSESSIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x1279B4E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RESETTARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x1279A3C0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SENDBATTLEPHOTORESULTCUSTOMEVENT_OFFSET UNITYSDK_OFFSET(0x1279ED40)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SENDTARGETPROGRESSCHANGEDEVENT_OFFSET UNITYSDK_OFFSET(0x1279F2C0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SETSKILLENERGY_OFFSET UNITYSDK_OFFSET(0x12799780)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET_HOLDTIMESLOWSCALE_OFFSET UNITYSDK_OFFSET(0x1279F940)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET_ISINBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x127A0D60)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET__SKILLENERGY_OFFSET UNITYSDK_OFFSET(0x127987A0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_STARTHOLDTIMESLOW_OFFSET UNITYSDK_OFFSET(0x127A0550)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SYNCALLANIMATORSPEED_OFFSET UNITYSDK_OFFSET(0x127A0A50)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKCOOLDOWN_OFFSET UNITYSDK_OFFSET(0x12799020)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKENERGYAUTORECOVERY_OFFSET UNITYSDK_OFFSET(0x12799190)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKGAMEPLAY_OFFSET UNITYSDK_OFFSET(0x12798B50)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYEXITBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x1279C0E0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYGETFIRSTPROGRESSRESULT_OFFSET UNITYSDK_OFFSET(0x127984D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYINITTARGETCHECKERSLAZY_OFFSET UNITYSDK_OFFSET(0x127A14D0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYTRIGGERCAMERAPAGENEWBIE_OFFSET UNITYSDK_OFFSET(0x1279BBD0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM_USESKILL_OFFSET UNITYSDK_OFFSET(0x1279C1A0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x127A2760)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x127A23A0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x127A27B0)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x127A2840)
#define MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x127A28D0)

namespace MoleMole
{
	inline static constexpr unsigned int BattlePhotoSubsystem_TypeDefinitionIndex = 59635;

	class BattlePhotoSubsystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(BattlePhotoSubsystem_TypeDefinitionIndex)->GetStaticField(0xDA70);
		}
		static ::System::Single* StaticGet__HoldTimeSlowScale_k__BackingField()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BattlePhotoSubsystem_TypeDefinitionIndex)->GetStaticField(0xDA78);
		}
		// static const ::System::Int32 SKILL_ENERGY_SLOT_NUM = 0x3; // 0x0
		// static const ::System::Single HOLD_TIMESLOW_SCALE; // 0x0
		::MoleMole::BattlePhotoSubsystem_BattlePhotoAbilitySpecialTip* abilitySpecialTip; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* _allTargets; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::PLBNDECEEJM*>*>* _groupTips; // 0x20
		::System::Collections::Generic::List_1<::System::Int32>* _mainGroups; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _lastTargetProgress; // 0x30
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::NLCGKCDFFGK*>*>* _targetGroups; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::IFBCGDANEBJ>* _currentTargetCheckResults; // 0x40
		::System::Collections::Generic::List_1<::System::Int32>* _subGroups; // 0x48
		::EIECCEIPLNF* _photoSessionSettings; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MHGBHCNGFGO*>* _targetCheckers; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NLCGKCDFFGK*>* _battlePhotoTargetGroups; // 0x60
		::FDNBFNOCFDG* _activityCombatPauseConfigTemplateExt; // 0x68
		::System::Single __skillEnergy; // 0x70
		::System::Single _maxSkillEnergy; // 0x74
		::System::Boolean _IsInBattlePhotoMode_k__BackingField; // 0x78
		::System::Boolean _isSkillActiveHighlight; // 0x79
		::System::Boolean _isInHoldTimeSlow; // 0x7A
		::System::Boolean MuteSkillEnergyChange; // 0x7B
		::System::Single _oneSlotSkillEnergy; // 0x7C
		::System::Single _skillCDTimer; // 0x80
		::System::Single _maxSkillCDTime; // 0x84
		::EIPEAGGKDNK _skillEnergySlotType; // 0x88
		::System::Boolean _isDestroyingTargetChecks; // 0x8C
		::System::Boolean _checkersInitAttempted; // 0x8D
		::System::Boolean _isTargetCheckEnabled; // 0x8E
		::System::Boolean _isInSkillCD; // 0x8F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void RecordPhotoSkillResult(::HFJPEIHKNBK* gameContext)
		{
			return ((::System::Void(*)(::PVOID, ::HFJPEIHKNBK*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RECORDPHOTOSKILLRESULT_OFFSET))(this, gameContext);
		}

		::System::Boolean get_IsInSkillCD()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISINSKILLCD_OFFSET))(this);
		}

		::System::Single get_SkillCDTimer()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLCDTIMER_OFFSET))(this);
		}

		::System::Single get_SkillCDRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLCDRATIO_OFFSET))(this);
		}

		::System::Single get_OneSlotSkillEnergy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ONESLOTSKILLENERGY_OFFSET))(this);
		}

		::System::Single get_MaxSkillEnergy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_MAXSKILLENERGY_OFFSET))(this);
		}

		::EIPEAGGKDNK get_SkillEnergySlotType()
		{
			return ((::EIPEAGGKDNK(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGYSLOTTYPE_OFFSET))(this);
		}

		::System::Single get__skillEnergy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET__SKILLENERGY_OFFSET))(this);
		}

		::System::Void set__skillEnergy(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET__SKILLENERGY_OFFSET))(this, value);
		}

		::System::Single get_SkillEnergy()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGY_OFFSET))(this);
		}

		::System::Single get_SkillEnergyRatio()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SKILLENERGYRATIO_OFFSET))(this);
		}

		::System::Boolean get_IsSkillEnergyEnough()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSKILLENERGYENOUGH_OFFSET))(this);
		}

		::System::Boolean get_IsSkillActiveHighlight()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSKILLACTIVEHIGHLIGHT_OFFSET))(this);
		}

		::System::Void InitGameplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITGAMEPLAY_OFFSET))(this);
		}

		::System::Void TickGameplay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKGAMEPLAY_OFFSET))(this);
		}

		::System::Void TickEnergyAutoRecovery(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKENERGYAUTORECOVERY_OFFSET))(this, deltaTime);
		}

		::System::Void TickCoolDown(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TICKCOOLDOWN_OFFSET))(this, deltaTime);
		}

		::System::Void CoolDownSkill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_COOLDOWNSKILL_OFFSET))(this);
		}

		::System::Void RefreshSkillActiveHighlight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REFRESHSKILLACTIVEHIGHLIGHT_OFFSET))(this);
		}

		::System::Void RemoveOneSlotSkillEnergy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REMOVEONESLOTSKILLENERGY_OFFSET))(this);
		}

		::System::Void ModifySkillEnergy(::System::Single delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYSKILLENERGY_OFFSET))(this, delta);
		}

		::System::Void SetSkillEnergy(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SETSKILLENERGY_OFFSET))(this, value);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_AllTargets()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ALLTARGETS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_MainGroups()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_MAINGROUPS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* get_SubGroups()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_SUBGROUPS_OFFSET))(this);
		}

		::System::Void RegisterTargetGroup(::System::Int32 groupID, ::System::Int32 targetID, ::EGFNDIMEFAI targetType)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::EGFNDIMEFAI))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REGISTERTARGETGROUP_OFFSET))(this, groupID, targetID, targetType);
		}

		::System::Void InitTargetCheckers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETCHECKERS_OFFSET))(this);
		}

		::System::Void RebuildTargetGroupsAndCheckers(::System::Collections::Generic::List_1<::System::Int32>* targetGroupIDs)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REBUILDTARGETGROUPSANDCHECKERS_OFFSET))(this, targetGroupIDs);
		}

		::System::Void CreateTargetCheckers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CREATETARGETCHECKERS_OFFSET))(this);
		}

		::System::Void ClearTargetCheckers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLEARTARGETCHECKERS_OFFSET))(this);
		}

		::System::Void EnableTargetCheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENABLETARGETCHECK_OFFSET))(this);
		}

		::System::Void DisableTargetCheck()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_DISABLETARGETCHECK_OFFSET))(this);
		}

		::System::Void MarkTargetChecksDestroying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MARKTARGETCHECKSDESTROYING_OFFSET))(this);
		}

		::System::Void CheckBattlePhotoTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CHECKBATTLEPHOTOTARGETS_OFFSET))(this);
		}

		::EIECCEIPLNF* get_PhotoSessionSettings()
		{
			return ((::EIECCEIPLNF*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_PHOTOSESSIONSETTINGS_OFFSET))(this);
		}

		::System::Void ResetPhotoSessionSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RESETPHOTOSESSIONSETTINGS_OFFSET))(this);
		}

		::System::Void OpenPhotoUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_OPENPHOTOUI_OFFSET))(this);
		}

		::System::Void TryTriggerCameraPageNewbie()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYTRIGGERCAMERAPAGENEWBIE_OFFSET))(this);
		}

		::System::Void ClosePhotoUI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLOSEPHOTOUI_OFFSET))(this);
		}

		::System::Void OnPhotoUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONPHOTOUICLOSE_OFFSET))(this);
		}

		::System::Void OnClickUsePhotoSkillBtn()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONCLICKUSEPHOTOSKILLBTN_OFFSET))(this);
		}

		::System::Void OnActivateCameraMode(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONACTIVATECAMERAMODE_OFFSET))(this, obj);
		}

		::System::Collections::Generic::Dictionary_2<::System::Int32, ::NLCGKCDFFGK*>* get_BattlePhotoTargetGroups()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::NLCGKCDFFGK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_BATTLEPHOTOTARGETGROUPS_OFFSET))(this);
		}

		::KCHFHDMHNJG* get_CameraTipRuntime()
		{
			return ((::KCHFHDMHNJG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_CAMERATIPRUNTIME_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_DefaultFrameID()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_DEFAULTFRAMEID_OFFSET))(this);
		}

		::System::Boolean get_IsCanUseCameraSkill()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISCANUSECAMERASKILL_OFFSET))(this);
		}

		::System::Boolean get_IsImmersiveMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISIMMERSIVEMODE_OFFSET))(this);
		}

		::System::Boolean get_IsMainTargetsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISMAINTARGETSFINISH_OFFSET))(this);
		}

		::System::Boolean get_IsSubTargetsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISSUBTARGETSFINISH_OFFSET))(this);
		}

		::System::Void ClearTargetGroup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CLEARTARGETGROUP_OFFSET))(this);
		}

		::System::Void InitTargetGroupByGameQuest()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETGROUPBYGAMEQUEST_OFFSET))(this);
		}

		::System::Void InitTargetGroup(::System::Collections::Generic::List_1<::System::Int32>* targetGroupID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_INITTARGETGROUP_OFFSET))(this, targetGroupID);
		}

		::System::Void CreateBattlePhotoQuestTips()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_CREATEBATTLEPHOTOQUESTTIPS_OFFSET))(this);
		}

		::System::Void AddCameraTips(::System::Int32 groupID, ::PLBNDECEEJM* target)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PLBNDECEEJM*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ADDCAMERATIPS_OFFSET))(this, groupID, target);
		}

		::System::Void OnCameraTipsShow(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONCAMERATIPSSHOW_OFFSET))(this, obj);
		}

		::System::Void ModifyTarget(::System::Int32 targetID, ::IFBCGDANEBJ result)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::IFBCGDANEBJ))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGET_OFFSET))(this, targetID, result);
		}

		::System::Void ModifyTargetTipsShow(::System::Collections::Generic::List_1<::NLCGKCDFFGK*>* groups, ::IFBCGDANEBJ result)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::NLCGKCDFFGK*>*, ::IFBCGDANEBJ))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGETTIPSSHOW_OFFSET))(this, groups, result);
		}

		::System::Void NotifyCameraSkill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_NOTIFYCAMERASKILL_OFFSET))(this);
		}

		::System::Void HandlePhotoResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_HANDLEPHOTORESULT_OFFSET))(this);
		}

		::System::Void SendBattlePhotoResultCustomEvent(::MoleMole::Config::ConfigBattlePhotoActivity* activityConfig, ::System::String* customEventKey, ::System::Int32 photoScore)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigBattlePhotoActivity*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SENDBATTLEPHOTORESULTCUSTOMEVENT_OFFSET))(this, activityConfig, customEventKey, photoScore);
		}

		::System::Boolean TryGetFirstProgressResult(::IFBCGDANEBJ& result)
		{
			return ((::System::Boolean(*)(::PVOID, ::IFBCGDANEBJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYGETFIRSTPROGRESSRESULT_OFFSET))(this, result);
		}

		::System::Void ProcessBattlePhotoTargetGroups(::System::Collections::Generic::List_1<::System::Int32>* groupIDList, ::System::Collections::Generic::List_1<::System::Int32>*& finishedIDList, ::System::Int32& targetsScore, ::System::Boolean& targetsAllFinished)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Int32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_PROCESSBATTLEPHOTOTARGETGROUPS_OFFSET))(this, groupIDList, finishedIDList, targetsScore, targetsAllFinished);
		}

		::System::Void ModifyTargetProgress(::System::Int32 targetID, ::System::String* abilityName, ::IFBCGDANEBJ result, ::System::Boolean& hasEventDispatched)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::IFBCGDANEBJ, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_MODIFYTARGETPROGRESS_OFFSET))(this, targetID, abilityName, result, hasEventDispatched);
		}

		static ::System::Boolean SendTargetProgressChangedEvent(::MoleMole::Config::ConfigBattlePhotoActivity* config, ::System::Int32 targetID, ::IFBCGDANEBJ result)
		{
			return ((::System::Boolean(*)(::MoleMole::Config::ConfigBattlePhotoActivity*, ::System::Int32, ::IFBCGDANEBJ))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SENDTARGETPROGRESSCHANGEDEVENT_OFFSET))(config, targetID, result);
		}

		static ::EEDKBBELBEL* GetTargetProgressAbility(::System::String* abilityName)
		{
			return ((::EEDKBBELBEL*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GETTARGETPROGRESSABILITY_OFFSET))(abilityName);
		}

		static ::System::String* GetTargetSpecialValues(::System::String* abilityName, ::System::String* specialName)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GETTARGETSPECIALVALUES_OFFSET))(abilityName, specialName);
		}

		::System::Void ResetTargetProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_RESETTARGETPROGRESS_OFFSET))(this);
		}

		static ::System::Single get_HoldTimeSlowScale()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_HOLDTIMESLOWSCALE_OFFSET))();
		}

		static ::System::Void set_HoldTimeSlowScale(::System::Single value)
		{
			return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET_HOLDTIMESLOWSCALE_OFFSET))(value);
		}

		::System::Void PushTimeSlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_PUSHTIMESLOW_OFFSET))(this);
		}

		::System::Void PopTimeSlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_POPTIMESLOW_OFFSET))(this);
		}

		::System::Void StartHoldTimeSlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_STARTHOLDTIMESLOW_OFFSET))(this);
		}

		::System::Void EndHoldTimeSlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENDHOLDTIMESLOW_OFFSET))(this);
		}

		::System::Void SyncAllAnimatorSpeed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SYNCALLANIMATORSPEED_OFFSET))(this);
		}

		::System::Boolean get_IsInBattlePhotoMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_GET_ISINBATTLEPHOTOMODE_OFFSET))(this);
		}

		::System::Void set_IsInBattlePhotoMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_SET_ISINBATTLEPHOTOMODE_OFFSET))(this, value);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean HasValidTargetGroup()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_HASVALIDTARGETGROUP_OFFSET))(this);
		}

		::System::Void ReInitTargetGroup(::System::Collections::Generic::List_1<::System::Int32>* targetGroupID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_REINITTARGETGROUP_OFFSET))(this, targetGroupID);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void TryInitTargetCheckersLazy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYINITTARGETCHECKERSLAZY_OFFSET))(this);
		}

		::System::Void EnterBattlePhotoMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ENTERBATTLEPHOTOMODE_OFFSET))(this);
		}

		::System::Void ExitBattlePhotoMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_EXITBATTLEPHOTOMODE_OFFSET))(this);
		}

		::System::Void TryExitBattlePhotoMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_TRYEXITBATTLEPHOTOMODE_OFFSET))(this);
		}

		::System::Void UseSKill()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_USESKILL_OFFSET))(this);
		}

		::System::Void OnEnterMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONENTERMODE_OFFSET))(this);
		}

		::System::Void OnExitMode()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM_ONEXITMODE_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLEPHOTOSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
