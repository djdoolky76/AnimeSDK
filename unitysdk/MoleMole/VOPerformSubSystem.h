#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DCOLKDGELBG.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/KFPLIBLCPLG_BILLFDAJGAF.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/EAvatarCameraShotType.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_CurtainSetInfo.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_NpcNameShowTags.h"
#include "unitysdk/NKPCMHEODPO_EHCHCFEPNBE.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/ConfigViewObjectMisc_ProjectileDrop.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_NpcNameShowInfo.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_VoTipInfo.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HJHDHIOGGAI;
class IJGKLDIBLLJ_LCIBPLJLDCE;
namespace MoleMole { class VOPerformSubSystem_GraphSaveDataBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class IDisposable; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_VOPERFORMSUBSYSTEM_ADDBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D234E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ADDPENDINGTIP_OFFSET UNITYSDK_OFFSET(0x10D23920)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ADDTAGGRAPHNODEDATA_OFFSET UNITYSDK_OFFSET(0x10D20C60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ADDWARNINGGUIDEPOINT_OFFSET UNITYSDK_OFFSET(0x10D1B060)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_CLEARALLDROPPERFORMS_OFFSET UNITYSDK_OFFSET(0x10D1C270)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_CLEARALLWARNINGGUIDEPOINTS_OFFSET UNITYSDK_OFFSET(0x10D1B880)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_DELALLBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D23870)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_DELBLACKCURTAIN_1_OFFSET UNITYSDK_OFFSET(0x10D23770)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_DELBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D235B0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_DOFORCEREFRESHALLGUIDEPOSTARGET_OFFSET UNITYSDK_OFFSET(0x10D24D90)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_GET_ISTELEPORTING_OFFSET UNITYSDK_OFFSET(0x10D24CD0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_HANDLEWARNINGGUIDEPOINT_OFFSET UNITYSDK_OFFSET(0x10D1AED0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_HIDE_GUIDEPOSTARGET_OFFSET UNITYSDK_OFFSET(0x10D21AA0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ISCONTAINSNODEDATABYKEY_OFFSET UNITYSDK_OFFSET(0x10D208A0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ISGUIDEPOSTARGETEXIST_OFFSET UNITYSDK_OFFSET(0x10D21D60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_CLEARALLNAMEPANEL_OFFSET UNITYSDK_OFFSET(0x10D1E6F0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_GETVOCONFIGNAMESHOWTYPE_1_OFFSET UNITYSDK_OFFSET(0x10D1CC20)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_GETVOCONFIGNAMESHOWTYPE_OFFSET UNITYSDK_OFFSET(0x10D1CB80)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEBUBBLEBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1ECE0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYENTITYID_OFFSET UNITYSDK_OFFSET(0x10D1F390)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_1_OFFSET UNITYSDK_OFFSET(0x10D1D180)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_2_OFFSET UNITYSDK_OFFSET(0x10D1D120)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_3_OFFSET UNITYSDK_OFFSET(0x10D1D220)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1D050)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYENTITYID_OFFSET UNITYSDK_OFFSET(0x10D1F420)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYVOCONFIGID_1_OFFSET UNITYSDK_OFFSET(0x10D1CF60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1CDE0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWBUBBLEBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1EA80)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYENTITYID_OFFSET UNITYSDK_OFFSET(0x10D1F2D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_1_OFFSET UNITYSDK_OFFSET(0x10D1C710)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_2_OFFSET UNITYSDK_OFFSET(0x10D1C8D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_3_OFFSET UNITYSDK_OFFSET(0x10D1C580)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_4_OFFSET UNITYSDK_OFFSET(0x10D1C840)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_5_OFFSET UNITYSDK_OFFSET(0x10D1C9D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1C4E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYENTITYID_OFFSET UNITYSDK_OFFSET(0x10D1EDC0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYVOCONFIGID_1_OFFSET UNITYSDK_OFFSET(0x10D1C380)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYVOCONFIGID_OFFSET UNITYSDK_OFFSET(0x10D1C2E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x10D22650)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x10D226B0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONENTITYDESTROYED_WARNINGGUIDEPOINT_OFFSET UNITYSDK_OFFSET(0x10D1A9E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x10D1A970)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONTELEPORTFINISH_OFFSET UNITYSDK_OFFSET(0x10D24D40)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONTELEPORTSTARTED_OFFSET UNITYSDK_OFFSET(0x10D24CF0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x10D22790)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_PLAYAVATARENTERSCENEPERFORM_OFFSET UNITYSDK_OFFSET(0x10D21060)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_PLAYENTERSCENEPERFORM_OFFSET UNITYSDK_OFFSET(0x10D211D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_QUERYTIPINFO_OFFSET UNITYSDK_OFFSET(0x10D23A70)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_REGISTERWARNINGGUIDEPOINTLISTENER_OFFSET UNITYSDK_OFFSET(0x10D1AAA0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVEALLBLACKCURTAINBYTRANSITION_OFFSET UNITYSDK_OFFSET(0x10D22CC0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVETAGGRAPHNODEDATA_OFFSET UNITYSDK_OFFSET(0x10D20F80)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVEWARNINGGUIDEPOINT_OFFSET UNITYSDK_OFFSET(0x10D1B4C0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_SETWARNINGGUIDEPOINTSTAGE_OFFSET UNITYSDK_OFFSET(0x10D1B700)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_SET_ISTELEPORTING_OFFSET UNITYSDK_OFFSET(0x10D24CE0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_SHOW_GUIDEPOSTARGETBYPOS_OFFSET UNITYSDK_OFFSET(0x10D214F0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_SHOW_GUIDEPOSTARGET_OFFSET UNITYSDK_OFFSET(0x10D21900)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_SUBMITDROPPERFORM_OFFSET UNITYSDK_OFFSET(0x10D1BAF0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETGUIDEPOSTARGETROUTEINFO_OFFSET UNITYSDK_OFFSET(0x10D21F10)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETTAGGRAPHNODEDATA_OFFSET UNITYSDK_OFFSET(0x10D20E70)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETUNWALKGUIDEPOSTARGETROUTEINFO_OFFSET UNITYSDK_OFFSET(0x10D22090)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYREMOVEALLTIPINFO_OFFSET UNITYSDK_OFFSET(0x10D242E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYREMOVETIPINFO_OFFSET UNITYSDK_OFFSET(0x10D23E60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_TRYSPLIT_GUIDEPOS_OFFSET UNITYSDK_OFFSET(0x10D213F0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_UNLOADSAVEDATASBYGROUPID_OFFSET UNITYSDK_OFFSET(0x10D20950)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_UNREGISTERWARNINGGUIDEPOINTLISTENER_OFFSET UNITYSDK_OFFSET(0x10D1AD30)
#define MOLEMOLE_VOPERFORMSUBSYSTEM_UPDATETIPINFO_OFFSET UNITYSDK_OFFSET(0x10D24650)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__ATTACHRUNNINGDATA_OFFSET UNITYSDK_OFFSET(0x10D1F690)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D25410)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__CLOSEBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D22FB0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D24FC0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__DECORATEROUTEENTRY_OFFSET UNITYSDK_OFFSET(0x10D222A0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__LOGERROR_OFFSET UNITYSDK_OFFSET(0x10D21A50)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__LOG_OFFSET UNITYSDK_OFFSET(0x10D24F70)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__NOTIFYROUTEENTRYTARGETDIRTY_OFFSET UNITYSDK_OFFSET(0x10D1D4E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_ADDDELAYQUEUE_1_OFFSET UNITYSDK_OFFSET(0x10D1D9D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_ADDDELAYQUEUE_OFFSET UNITYSDK_OFFSET(0x10D1D3C0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_REMOVEDELAYCMD_OFFSET UNITYSDK_OFFSET(0x10D1E1D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_REMOVEDELAYQUESTICON_OFFSET UNITYSDK_OFFSET(0x10D1D7A0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPENBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D22D40)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYICONBYENTITYID_1_OFFSET UNITYSDK_OFFSET(0x10D1E3E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYICONBYENTITYID_OFFSET UNITYSDK_OFFSET(0x10D1D680)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYNAMEBYCONFIG_OFFSET UNITYSDK_OFFSET(0x10D1D310)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYNAMEBYENTITY_OFFSET UNITYSDK_OFFSET(0x10D1F030)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATE_GUIDEPOSTARGET_OFFSET UNITYSDK_OFFSET(0x10D1FF60)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__REFRESHBLACKCURTAIN_OFFSET UNITYSDK_OFFSET(0x10D23230)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__SETBACK_OFFSET UNITYSDK_OFFSET(0x10D24550)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__SHOW_GUIDEPOSTARGET_IMPL_OFFSET UNITYSDK_OFFSET(0x10D216A0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__TICKDELAYNPCNAMES_OFFSET UNITYSDK_OFFSET(0x10D1F900)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__TICKDROPPERFORM_OFFSET UNITYSDK_OFFSET(0x10D1BC70)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__TICKPENDINGTIP_OFFSET UNITYSDK_OFFSET(0x10D228E0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__TICKSPLITGUIDETARGETPOS_OFFSET UNITYSDK_OFFSET(0x10D21280)
#define MOLEMOLE_VOPERFORMSUBSYSTEM__TRYGETNPCNAMESHOWSTATE_OFFSET UNITYSDK_OFFSET(0x10D1DD50)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x10D25720)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x10D257B0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET UNITYSDK_OFFSET(0x10D25840)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x10D258D0)
#define MOLEMOLE_VOPERFORMSUBSYSTEM___OPENBLACKCURTAIN_B__92_0_OFFSET UNITYSDK_OFFSET(0x10D25450)

namespace MoleMole
{
	inline static constexpr unsigned int VOPerformSubSystem_TypeDefinitionIndex = 92707;

	class VOPerformSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(VOPerformSubSystem_TypeDefinitionIndex)->GetStaticField(0xE040);
		}
		// static const ::System::String* WarningGuidePointStyleZenkov; // 0x0
		::System::Collections::Generic::Dictionary_2<::Foundation::ViewObject::GroupMemberIdentifier, ::System::String*>* _routeEntryGuideKeyByTarget; // 0x10
		::MoleMole::VOPerformSubSystem_CurtainSetInfo _waitPendingCurtainSet; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _npcCurrentNameShowType; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* pendingTipList; // 0x38
		::System::Collections::Generic::List_1<::System::Object*>* _activeDropPerforms; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _warningGuidePointEntities; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* _splitGuideInfoList; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*>* _targetFocusIconMapResults; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _targetGuideInfoMap; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* _delayNpcNameCmdList; // 0x68
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _saveDatas; // 0x70
		::System::Collections::Generic::List_1<::System::Object*>* handledTipList; // 0x78
		::System::Collections::Generic::List_1<::System::Object*>* waitBlackCurtainList; // 0x80
		::System::Int32 _lazyGuideTick; // 0x88
		::System::Boolean _IsTeleporting_k__BackingField; // 0x8C
		::System::Boolean _warningGuidePointListening; // 0x8D
		::System::Byte _padding0[0x2];
		::System::Int32 _tickIndex; // 0x90
		::System::Int32 currentTipID; // 0x94

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnEventFromAnyone(::HJHDHIOGGAI* evt)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONEVENTFROMANYONE_OFFSET))(this, evt);
		}

		::System::Void RegisterWarningGuidePointListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_REGISTERWARNINGGUIDEPOINTLISTENER_OFFSET))(this);
		}

		::System::Void UnRegisterWarningGuidePointListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_UNREGISTERWARNINGGUIDEPOINTLISTENER_OFFSET))(this);
		}

		::System::Void HandleWarningGuidePoint(::System::String* tag, ::System::Boolean isOpen, ::MoleMole::Battle::Entity* target, ::System::Boolean disableCameraAutoHide, ::DCOLKDGELBG stage)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::MoleMole::Battle::Entity*, ::System::Boolean, ::DCOLKDGELBG))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_HANDLEWARNINGGUIDEPOINT_OFFSET))(this, tag, isOpen, target, disableCameraAutoHide, stage);
		}

		::System::Void AddWarningGuidePoint(::System::UInt32 entityId, ::System::String* style, ::System::Boolean disableCameraAutoHide, ::DCOLKDGELBG stage)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Boolean, ::DCOLKDGELBG))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ADDWARNINGGUIDEPOINT_OFFSET))(this, entityId, style, disableCameraAutoHide, stage);
		}

		::System::Void SetWarningGuidePointStage(::System::UInt32 entityId, ::DCOLKDGELBG stage)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::DCOLKDGELBG))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_SETWARNINGGUIDEPOINTSTAGE_OFFSET))(this, entityId, stage);
		}

		::System::Void RemoveWarningGuidePoint(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVEWARNINGGUIDEPOINT_OFFSET))(this, entityId);
		}

		::System::Void ClearAllWarningGuidePoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_CLEARALLWARNINGGUIDEPOINTS_OFFSET))(this);
		}

		::System::Void OnEntityDestroyed_WarningGuidePoint(::System::UInt32 entityId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONENTITYDESTROYED_WARNINGGUIDEPOINT_OFFSET))(this, entityId);
		}

		::System::Void SubmitDropPerform(::Foundation::ViewObject::GroupMemberIdentifier identifier, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 target, ::MoleMole::Config::ConfigViewObjectMisc_ProjectileDrop config)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MoleMole::Config::ConfigViewObjectMisc_ProjectileDrop))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_SUBMITDROPPERFORM_OFFSET))(this, identifier, origin, target, config);
		}

		::System::Void _TickDropPerform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__TICKDROPPERFORM_OFFSET))(this);
		}

		::System::Void ClearAllDropPerforms()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_CLEARALLDROPPERFORMS_OFFSET))(this);
		}

		::System::Void Npc_ShowNameByVOConfigID(::System::String* configID, ::System::Boolean bindInteract)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYVOCONFIGID_OFFSET))(this, configID, bindInteract);
		}

		::System::Boolean Npc_ShowIconByVOConfigID(::System::String* configID, ::System::String* iconKey)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_OFFSET))(this, configID, iconKey);
		}

		::System::Boolean Npc_ShowIconByVOConfigID_1(::System::String* configID, ::Foundation::AssetPath iconFullPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_1_OFFSET))(this, configID, iconFullPath);
		}

		::System::Boolean Npc_ShowIconByVOConfigID_2(::System::String* configID, ::Foundation::AssetPath iconFullPath, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum, ::Foundation::AssetPath roleIconPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::Foundation::AssetPath, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_2_OFFSET))(this, configID, iconFullPath, sourceEnum, roleIconPath);
		}

		::System::Boolean Npc_GetVOConfigNameShowType(::System::String* configID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo& info)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_GETVOCONFIGNAMESHOWTYPE_OFFSET))(this, configID, info);
		}

		::System::Void Npc_HideNameByVOConfigID(::System::String* configID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYVOCONFIGID_OFFSET))(this, configID);
		}

		::System::Void Npc_HideIconByVOConfigID(::System::String* configID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_OFFSET))(this, configID);
		}

		::System::Void Npc_HideIconByVOConfigID_1(::System::String* configID, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::NKPCMHEODPO_EHCHCFEPNBE))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_1_OFFSET))(this, configID, sourceEnum);
		}

		::System::Void Npc_ShowNameByVOConfigID_1(::Foundation::ViewObject::GroupMemberIdentifier member, ::System::Boolean bindInteract)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYVOCONFIGID_1_OFFSET))(this, member, bindInteract);
		}

		::System::Boolean Npc_ShowIconByVOConfigID_3(::Foundation::ViewObject::GroupMemberIdentifier member, ::System::String* iconKey)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_3_OFFSET))(this, member, iconKey);
		}

		::System::Boolean Npc_ShowIconByVOConfigID_4(::Foundation::ViewObject::GroupMemberIdentifier member, ::Foundation::AssetPath iconFullPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_4_OFFSET))(this, member, iconFullPath);
		}

		::System::Boolean Npc_ShowIconByVOConfigID_5(::Foundation::ViewObject::GroupMemberIdentifier member, ::Foundation::AssetPath iconFullPath, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum, ::Foundation::AssetPath roleIconPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::Foundation::AssetPath, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYVOCONFIGID_5_OFFSET))(this, member, iconFullPath, sourceEnum, roleIconPath);
		}

		::System::Boolean Npc_GetVOConfigNameShowType_1(::Foundation::ViewObject::GroupMemberIdentifier member, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo& info)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_GETVOCONFIGNAMESHOWTYPE_1_OFFSET))(this, member, info);
		}

		::System::Boolean _TryGetNpcNameShowState(::Foundation::ViewObject::GroupMemberIdentifier member, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo& info)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__TRYGETNPCNAMESHOWSTATE_OFFSET))(this, member, info);
		}

		::System::Void Npc_HideNameByVOConfigID_1(::Foundation::ViewObject::GroupMemberIdentifier member)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYVOCONFIGID_1_OFFSET))(this, member);
		}

		::System::Void Npc_HideIconByVOConfigID_2(::Foundation::ViewObject::GroupMemberIdentifier member)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_2_OFFSET))(this, member);
		}

		::System::Void Npc_HideIconByVOConfigID_3(::Foundation::ViewObject::GroupMemberIdentifier member, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::NKPCMHEODPO_EHCHCFEPNBE))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYVOCONFIGID_3_OFFSET))(this, member, sourceEnum);
		}

		::System::Void Npc_ClearAllNamePanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_CLEARALLNAMEPANEL_OFFSET))(this);
		}

		::System::Void Npc_ShowBubbleByVOConfigID(::System::Collections::Generic::List_1<::System::String*>* actorTags, ::System::Collections::Generic::List_1<::System::String*>* actorConfigIDs, ::System::Int32 performID, ::System::Single NPCHUDChatBubbleInterruptDistance, ::System::Single NPCHUDChatBubbleDestroyDistance)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWBUBBLEBYVOCONFIGID_OFFSET))(this, actorTags, actorConfigIDs, performID, NPCHUDChatBubbleInterruptDistance, NPCHUDChatBubbleDestroyDistance);
		}

		::System::Void Npc_HideBubbleByVOConfigID(::System::String* mainActorConfigID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEBUBBLEBYVOCONFIGID_OFFSET))(this, mainActorConfigID);
		}

		::System::Void Npc_ShowNameByEntityID(::System::Int32 entityID, ::System::Boolean bindInteract)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWNAMEBYENTITYID_OFFSET))(this, entityID, bindInteract);
		}

		::System::Boolean Npc_ShowIconByEntityID(::System::UInt32 entityID, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum, ::Foundation::AssetPath focusIconFullPath, ::Foundation::AssetPath roleIconPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_SHOWICONBYENTITYID_OFFSET))(this, entityID, sourceEnum, focusIconFullPath, roleIconPath);
		}

		::System::Void Npc_HideIconByEntityID(::System::UInt32 entityID, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::NKPCMHEODPO_EHCHCFEPNBE))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDEICONBYENTITYID_OFFSET))(this, entityID, sourceEnum);
		}

		::System::Void Npc_HideNameByEntityID(::System::Int32 entityID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_NPC_HIDENAMEBYENTITYID_OFFSET))(this, entityID);
		}

		::System::Void _Npc_AddDelayQueue(::Foundation::ViewObject::GroupMemberIdentifier member, ::MoleMole::VOPerformSubSystem_NpcNameShowTags tags, ::System::Boolean bindInteract, ::System::String* iconKey, ::Foundation::AssetPath iconFullPath)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::MoleMole::VOPerformSubSystem_NpcNameShowTags, ::System::Boolean, ::System::String*, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_ADDDELAYQUEUE_OFFSET))(this, member, tags, bindInteract, iconKey, iconFullPath);
		}

		::System::Void _Npc_AddDelayQueue_1(::MoleMole::VOPerformSubSystem_NpcNameShowInfo cmd)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_ADDDELAYQUEUE_1_OFFSET))(this, cmd);
		}

		::System::Void _Npc_RemoveDelayCmd(::Foundation::ViewObject::GroupMemberIdentifier member, ::MoleMole::VOPerformSubSystem_NpcNameShowTags showTag)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::MoleMole::VOPerformSubSystem_NpcNameShowTags))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_REMOVEDELAYCMD_OFFSET))(this, member, showTag);
		}

		::System::Void _Npc_RemoveDelayQuestIcon(::Foundation::ViewObject::GroupMemberIdentifier member, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::NKPCMHEODPO_EHCHCFEPNBE))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__NPC_REMOVEDELAYQUESTICON_OFFSET))(this, member, sourceEnum);
		}

		::System::Boolean _OperateNpcEntityIconByEntityID(::Foundation::ViewObject::GroupMemberIdentifier member, ::System::String* key, ::Foundation::AssetPath fullPath, ::System::Boolean isShow, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum, ::Foundation::AssetPath roleIconPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::String*, ::Foundation::AssetPath, ::System::Boolean, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYICONBYENTITYID_OFFSET))(this, member, key, fullPath, isShow, sourceEnum, roleIconPath);
		}

		::System::Boolean _OperateNpcEntityIconByEntityID_1(::System::UInt32 entityID, ::System::String* key, ::Foundation::AssetPath fullPath, ::System::Boolean isShow, ::NKPCMHEODPO_EHCHCFEPNBE sourceEnum, ::Foundation::AssetPath roleIconPath)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*, ::Foundation::AssetPath, ::System::Boolean, ::NKPCMHEODPO_EHCHCFEPNBE, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYICONBYENTITYID_1_OFFSET))(this, entityID, key, fullPath, isShow, sourceEnum, roleIconPath);
		}

		::System::Boolean _OperateNpcEntityNameByConfig(::Foundation::ViewObject::GroupMemberIdentifier member, ::System::Boolean isShow, ::System::Boolean bindInteract, ::Foundation::ViewObject::ViewObjectHandle& viewObjectHandle)
		{
			return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::System::Boolean, ::System::Boolean, ::Foundation::ViewObject::ViewObjectHandle&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYNAMEBYCONFIG_OFFSET))(this, member, isShow, bindInteract, viewObjectHandle);
		}

		::System::Boolean _OperateNpcEntityNameByEntity(::MoleMole::EntityHandle targetEntity, ::System::Boolean isShow, ::System::Boolean bindInteract)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATENPCENTITYNAMEBYENTITY_OFFSET))(this, targetEntity, isShow, bindInteract);
		}

		::System::Void _AttachRunningData(::System::UInt32 entityID, ::System::Object* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__ATTACHRUNNINGDATA_OFFSET))(this, entityID, callback);
		}

		::System::Void _TickDelayNpcNames()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__TICKDELAYNPCNAMES_OFFSET))(this);
		}

		::System::Boolean IsContainsNodeDataByKey(::System::String* key)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ISCONTAINSNODEDATABYKEY_OFFSET))(this, key);
		}

		::System::Void UnloadSaveDatasByGroupId(::System::UInt32 groupId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_UNLOADSAVEDATASBYGROUPID_OFFSET))(this, groupId);
		}

		::System::Boolean AddTagGraphNodeData(::MoleMole::VOPerformSubSystem_GraphSaveDataBase* gameObject)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::VOPerformSubSystem_GraphSaveDataBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ADDTAGGRAPHNODEDATA_OFFSET))(this, gameObject);
		}

		::System::Boolean TryGetTagGraphNodeData(::System::String* tagUniqueId, ::MoleMole::VOPerformSubSystem_GraphSaveDataBase*& gameObject)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::VOPerformSubSystem_GraphSaveDataBase*&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETTAGGRAPHNODEDATA_OFFSET))(this, tagUniqueId, gameObject);
		}

		::System::Void RemoveTagGraphNodeData(::System::String* tagUniqueId)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVETAGGRAPHNODEDATA_OFFSET))(this, tagUniqueId);
		}

		::System::Void PlayAvatarEnterScenePerform(::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType shotType, ::System::Action* finishAction)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::FlowCanvas::Nodes::EAvatarCameraShotType, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_PLAYAVATARENTERSCENEPERFORM_OFFSET))(this, shotType, finishAction);
		}

		::System::Void PlayEnterScenePerform(::System::Action* finishAction)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_PLAYENTERSCENEPERFORM_OFFSET))(this, finishAction);
		}

		::System::Void _TickSplitGuideTargetPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__TICKSPLITGUIDETARGETPOS_OFFSET))(this);
		}

		::System::Boolean Show_GuidePosTargetByPos(::System::String* posID, ::UnityEngine::Vector3 pos, ::System::Single heightOffset, ::System::Boolean autoHide, ::System::Single hideRadius, ::System::String* splitStrategy, ::System::Object* guideUserData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Single, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_SHOW_GUIDEPOSTARGETBYPOS_OFFSET))(this, posID, pos, heightOffset, autoHide, hideRadius, splitStrategy, guideUserData);
		}

		::System::Boolean Show_GuidePosTarget(::System::String* focusConfigID, ::System::Single heightOffset, ::System::Boolean autoHide, ::System::Single hideRadius, ::System::String* splitStrategy, ::System::Object* guideUserData)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Single, ::System::Boolean, ::System::Single, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_SHOW_GUIDEPOSTARGET_OFFSET))(this, focusConfigID, heightOffset, autoHide, hideRadius, splitStrategy, guideUserData);
		}

		::System::Boolean _Show_GuidePosTarget_Impl(::MoleMole::VOPerformSubSystem_NpcNameShowInfo cmd)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__SHOW_GUIDEPOSTARGET_IMPL_OFFSET))(this, cmd);
		}

		::System::Boolean _Operate_GuidePosTarget(::MoleMole::VOPerformSubSystem_NpcNameShowInfo cmdParam)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::VOPerformSubSystem_NpcNameShowInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPERATE_GUIDEPOSTARGET_OFFSET))(this, cmdParam);
		}

		::System::Void Hide_GuidePosTarget(::System::String* focusConfigID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_HIDE_GUIDEPOSTARGET_OFFSET))(this, focusConfigID);
		}

		::System::Boolean IsGuidePosTargetExist(::System::String* focusConfigID, ::System::Boolean isCheckWaitQueue)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ISGUIDEPOSTARGETEXIST_OFFSET))(this, focusConfigID, isCheckWaitQueue);
		}

		::System::Boolean TryGetGuidePosTargetRouteInfo(::System::String* focusConfigID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& guidePointList, ::System::Int32& curGuidePointIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETGUIDEPOSTARGETROUTEINFO_OFFSET))(this, focusConfigID, guidePointList, curGuidePointIndex);
		}

		::System::Boolean TryGetUnWalkGuidePosTargetRouteInfo(::System::String* focusConfigID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& guidePointList)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYGETUNWALKGUIDEPOSTARGETROUTEINFO_OFFSET))(this, focusConfigID, guidePointList);
		}

		::System::Void TrySplit_GuidePos(::IJGKLDIBLLJ_LCIBPLJLDCE* runtimeData)
		{
			return ((::System::Void(*)(::PVOID, ::IJGKLDIBLLJ_LCIBPLJLDCE*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYSPLIT_GUIDEPOS_OFFSET))(this, runtimeData);
		}

		::System::Void _NotifyRouteEntryTargetDirty(::Foundation::ViewObject::GroupMemberIdentifier target)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__NOTIFYROUTEENTRYTARGETDIRTY_OFFSET))(this, target);
		}

		::System::IDisposable* _DecorateRouteEntry(::Foundation::ViewObject::GroupMemberIdentifier finalTarget, ::Foundation::ViewObject::GroupMemberIdentifier entryMember)
		{
			return ((::System::IDisposable*(*)(::PVOID, ::Foundation::ViewObject::GroupMemberIdentifier, ::Foundation::ViewObject::GroupMemberIdentifier))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__DECORATEROUTEENTRY_OFFSET))(this, finalTarget, entryMember);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void RemoveAllBlackCurtainByTransition()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_REMOVEALLBLACKCURTAINBYTRANSITION_OFFSET))(this);
		}

		::System::Void _OpenBlackCurtain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__OPENBLACKCURTAIN_OFFSET))(this);
		}

		::System::Void _CloseBlackCurtain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__CLOSEBLACKCURTAIN_OFFSET))(this);
		}

		::System::Void _RefreshBlackCurtain(::System::Boolean isAdd)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__REFRESHBLACKCURTAIN_OFFSET))(this, isAdd);
		}

		::System::Int32 AddBlackCurtain(::System::String* curtainName, ::System::Int32 priority, ::System::Single duration)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ADDBLACKCURTAIN_OFFSET))(this, curtainName, priority, duration);
		}

		::System::Void DelBlackCurtain(::System::String* curtainName, ::System::Int32 priority, ::System::Single upDuration)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_DELBLACKCURTAIN_OFFSET))(this, curtainName, priority, upDuration);
		}

		::System::Void DelBlackCurtain_1(::System::Int32 curtainID, ::System::Single upDuration)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_DELBLACKCURTAIN_1_OFFSET))(this, curtainID, upDuration);
		}

		::System::Void DelAllBlackCurtain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_DELALLBLACKCURTAIN_OFFSET))(this);
		}

		::System::Void AddPendingTip(::System::Int32 tipID, ::System::String* tipParam, ::System::String* tipTag, ::System::Collections::Generic::List_1<::System::String*>* tipParamList, ::System::Boolean showWhenMiddleTip)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ADDPENDINGTIP_OFFSET))(this, tipID, tipParam, tipTag, tipParamList, showWhenMiddleTip);
		}

		::System::Boolean QueryTipInfo(::System::String* tipTag, ::MoleMole::VOPerformSubSystem_VoTipInfo& curTag)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::MoleMole::VOPerformSubSystem_VoTipInfo&))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_QUERYTIPINFO_OFFSET))(this, tipTag, curTag);
		}

		::System::Boolean TryRemoveTipInfo(::System::String* tipTag)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYREMOVETIPINFO_OFFSET))(this, tipTag);
		}

		::System::Void TryRemoveAllTipInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_TRYREMOVEALLTIPINFO_OFFSET))(this);
		}

		::System::Void _SetBack(::System::Collections::Generic::List_1<::System::Object*>* list, ::System::Int32 index, ::MoleMole::VOPerformSubSystem_VoTipInfo newValue)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::MoleMole::VOPerformSubSystem_VoTipInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__SETBACK_OFFSET))(this, list, index, newValue);
		}

		::System::Boolean UpdateTipInfo(::System::String* tipTag, ::System::Int32 newTipID, ::System::String* newTipParam, ::System::Action* onSuccessFinish, ::System::Collections::Generic::List_1<::System::String*>* newTipParamList)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::System::String*, ::System::Action*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_UPDATETIPINFO_OFFSET))(this, tipTag, newTipID, newTipParam, onSuccessFinish, newTipParamList);
		}

		::System::Void _TickPendingTip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__TICKPENDINGTIP_OFFSET))(this);
		}

		::System::Boolean get_IsTeleporting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_GET_ISTELEPORTING_OFFSET))(this);
		}

		::System::Void set_IsTeleporting(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_SET_ISTELEPORTING_OFFSET))(this, value);
		}

		::System::Void OnTeleportStarted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONTELEPORTSTARTED_OFFSET))(this);
		}

		::System::Void OnTeleportFinish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_ONTELEPORTFINISH_OFFSET))(this);
		}

		::System::Void DoForceRefreshAllGuidePosTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM_DOFORCEREFRESHALLGUIDEPOSTARGET_OFFSET))(this);
		}

		::System::Void _Log(::System::String* content)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__LOG_OFFSET))(this, content);
		}

		::System::Void _LogError(::System::String* content)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM__LOGERROR_OFFSET))(this, content);
		}

		::System::Void __OpenBlackCurtain_b__92_0(::KFPLIBLCPLG_BILLFDAJGAF reason)
		{
			return ((::System::Void(*)(::PVOID, ::KFPLIBLCPLG_BILLFDAJGAF))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___OPENBLACKCURTAIN_B__92_0_OFFSET))(this, reason);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnEventFromAnyone(::HJHDHIOGGAI* P0)
		{
			return ((::System::Void(*)(::PVOID, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONEVENTFROMANYONE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_VOPERFORMSUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
