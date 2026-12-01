#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPBBGLJODOM.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"
#include "unitysdk/MoleMole/GalGame/MainCityChatNPCLocation.h"
#include "unitysdk/MoleMole/UIBaseChatPlayController_PlayerTransformRecord.h"
#include "unitysdk/MoleMole/UIBaseChatPlayController_RecordFlag.h"
#include "unitysdk/MoleMole/UIWindowController.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/IGCGCOKCKNJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BPEFCDFGLKK;
class DFDHDLLMEMC;
class DKDEPLEBEDP;
class EDBJOFOBBIC;
class GFIAOOPAGGK;
class HJEFCDEOGKK;
class IJCCHNILABD;
class LGMHNNECMCN;
namespace MoleMole { class SpecialKeyValue; }
namespace MoleMole { class UIMainCityChatPlayContext; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::GalGame { class AttachEffectCfg; }
namespace MoleMole::GalGame { class DynamicObjectModifyActiveCfg; }
namespace MoleMole::GalGame { class LookIKCfg; }
namespace MoleMole::GalGame { class MainCityChatConditionNode; }
namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace MoleMole::GalGame { class PlayerAccessoryCfg; }
namespace MoleMole::GalGame { class TagAniPair; }
namespace MoleMole::GalGame { class TagBoolPair; }
namespace MoleMole::GalGame { class TagGroupAniPair; }
namespace MoleMole::GalGame { class TagGroupBoolPair; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace miHoYoEmotion { class EmoSync; }

#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_BFPPFBKHEMC_OFFSET UNITYSDK_OFFSET(0x1A7FB0D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_FINDENTITY_OFFSET UNITYSDK_OFFSET(0x1A7F85E0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_FINISH_OFFSET UNITYSDK_OFFSET(0x1B121340)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_FLKHAMOEJCN_OFFSET UNITYSDK_OFFSET(0x1A7FB0E0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETCANAUTONEXT_OFFSET UNITYSDK_OFFSET(0x1B1216B0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETCHATSYNCDATA_OFFSET UNITYSDK_OFFSET(0x1B124170)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETENTITYISVISIBLE_OFFSET UNITYSDK_OFFSET(0x1A7F9B90)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETISRUNNINGSKIP_OFFSET UNITYSDK_OFFSET(0x1B1214B0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETTALKEMOSYNC_OFFSET UNITYSDK_OFFSET(0x1A7F9D30)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETTALKENTITYBYNPCSUBID_OFFSET UNITYSDK_OFFSET(0x1A7F8CE0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_CAMERAWRAPPER_OFFSET UNITYSDK_OFFSET(0x1B121390)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0x1B120F90)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_OPENCONTEXT_OFFSET UNITYSDK_OFFSET(0x1B121380)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_HHHGFONCMJL_OFFSET UNITYSDK_OFFSET(0x1A7FAEC0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_INITNPCIK_OFFSET UNITYSDK_OFFSET(0x1B121870)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_ISINMAINCITY_OFFSET UNITYSDK_OFFSET(0x1B121FB0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_MODIFYTIME_OFFSET UNITYSDK_OFFSET(0x1B1248A0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONNODERUN_OFFSET UNITYSDK_OFFSET(0x1B1213A0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1B121250)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1B1212F0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_OVERRIDENEARCLIPDIS_OFFSET UNITYSDK_OFFSET(0x1B123D00)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PBIDDMLAPEH_OFFSET UNITYSDK_OFFSET(0x1A7FAC40)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYANIMATION_OFFSET UNITYSDK_OFFSET(0x1B123960)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYAVATARANIMATION_OFFSET UNITYSDK_OFFSET(0x1B1236D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYEMOSYNC_OFFSET UNITYSDK_OFFSET(0x1A7F9EA0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYNPCANIMATION_OFFSET UNITYSDK_OFFSET(0x1B1232D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_POSTFACIALANI_OFFSET UNITYSDK_OFFSET(0x1A7FA360)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_POSTFACIALBUBBLE_OFFSET UNITYSDK_OFFSET(0x1A7FA6C0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PROCESSCHATIK_OFFSET UNITYSDK_OFFSET(0x1B121D40)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PROCESSCONDITION_OFFSET UNITYSDK_OFFSET(0x1B125850)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_PRVCHECKSYNCINTERACTIONTOSERVER_OFFSET UNITYSDK_OFFSET(0x1B124490)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDDYNAMICOBJECTVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1B123F20)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDMEMBERIKOPERATION_OFFSET UNITYSDK_OFFSET(0x1B122080)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDNPCIKOPERATION_OFFSET UNITYSDK_OFFSET(0x1B121CB0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDNPCVISIBILITY_OFFSET UNITYSDK_OFFSET(0x1B123EA0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDPLAYERTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1B1224A0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTORENPCIK_OFFSET UNITYSDK_OFFSET(0x1B122300)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTOREPLAYERACCESSORY_OFFSET UNITYSDK_OFFSET(0x1A7F87B0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTOREPLAYERTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1B122A20)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETATTACHEFFECT_OFFSET UNITYSDK_OFFSET(0x1B122F70)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETDYNAMICOBJECTVISIBLE_OFFSET UNITYSDK_OFFSET(0x1B1254D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETFACIALANIENTITYLISTIDLE_OFFSET UNITYSDK_OFFSET(0x1A7FA5D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETJUMP_OFFSET UNITYSDK_OFFSET(0x1B125CA0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETNEXT_OFFSET UNITYSDK_OFFSET(0x1B1257E0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETNPC_OFFSET UNITYSDK_OFFSET(0x1B1217D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETPLAYERACCESSORY_OFFSET UNITYSDK_OFFSET(0x1A7F7C90)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETSPECIALS_OFFSET UNITYSDK_OFFSET(0x1B123FA0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETTAGVISIBLE_OFFSET UNITYSDK_OFFSET(0x1B124D50)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_SKIPSTORYPLAY_OFFSET UNITYSDK_OFFSET(0x1B121540)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_STARTSKIPCHAT_OFFSET UNITYSDK_OFFSET(0x1B1213F0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_STOPNODEAUDIO_OFFSET UNITYSDK_OFFSET(0x1B121010)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_STOPSKIPCHAT_OFFSET UNITYSDK_OFFSET(0x1B121450)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRACKNODEAUDIO_OFFSET UNITYSDK_OFFSET(0x1B120FA0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRYNOOPTIONSYNCINTERACTIONTOSERVER_OFFSET UNITYSDK_OFFSET(0x1B1245D0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRYOPTIONSYNCINTERACTIONTOSERVER_OFFSET UNITYSDK_OFFSET(0x1B1241C0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER_UPDATESKIPSTATE_OFFSET UNITYSDK_OFFSET(0x1B121660)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x1A7FA8E0)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1A7FAB70)
#define MOLEMOLE_UIBASECHATPLAYCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1A7FAC30)

namespace MoleMole
{
	inline static constexpr unsigned int UIBaseChatPlayController_TypeDefinitionIndex = 78771;

	class UIBaseChatPlayController : public ::MoleMole::UIWindowController
	{
	public:
		// static const ::System::String* SKIP_TALK_TRIGGER; // 0x0
		::System::Boolean _isFinish; // 0x318
		::System::Byte _padding0[0x7];
		::HJEFCDEOGKK* _chatNodePlayer; // 0x320
		::System::Collections::Generic::List_1<::System::Object*>* _ikRecordNpcTagList; // 0x328
		::System::Collections::Generic::List_1<::MoleMole::GalGame::LookIKCfg*>* _ikRecordMemberList; // 0x330
		::System::Collections::Generic::IDictionary_2<::System::Int32, ::System::String*>* _participatorMap; // 0x338
		::MoleMole::UIBaseChatPlayController_PlayerTransformRecord _playerTransformRecord; // 0x340
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MGMEKBPMPMN; // 0x360
		::DFDHDLLMEMC* _chatRecordSyncData; // 0x368
		::System::Collections::Generic::Dictionary_2<::MoleMole::Battle::Entity*, ::System::Collections::Generic::List_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*>* _accessoryRecordMap; // 0x370
		::IJCCHNILABD* storyPlayRecord; // 0x378
		::BPEFCDFGLKK* storyPlayHandler; // 0x380
		::System::Boolean Auto; // 0x388
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::System::UInt32>* HFAHIDDDJJF; // 0x390
		::MoleMole::UIMainCityChatPlayContext* _openContext; // 0x398
		::LGMHNNECMCN* _BBDLGHCLOGN_k__BackingField; // 0x3A0
		::Foundation::AssetRequestHandle emoHandler; // 0x3A8
		::miHoYoEmotion::EmoSync* _curEmoSync; // 0x3C8
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* _emoFacialAniEntityList; // 0x3D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsFinish()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_ISFINISH_OFFSET))(this);
		}

		::System::Void TrackNodeAudio(::System::UInt32 pendingId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRACKNODEAUDIO_OFFSET))(this, pendingId);
		}

		::System::Void StopNodeAudio()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_STOPNODEAUDIO_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void Finish()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_FINISH_OFFSET))(this);
		}

		::MoleMole::UIMainCityChatPlayContext* get_OpenContext()
		{
			return ((::MoleMole::UIMainCityChatPlayContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_OPENCONTEXT_OFFSET))(this);
		}

		::LGMHNNECMCN* get_CameraWrapper()
		{
			return ((::LGMHNNECMCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GET_CAMERAWRAPPER_OFFSET))(this);
		}

		::System::Void OnNodeRun(::EDBJOFOBBIC* node)
		{
			return ((::System::Void(*)(::PVOID, ::EDBJOFOBBIC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_ONNODERUN_OFFSET))(this, node);
		}

		::System::Void StartSkipChat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_STARTSKIPCHAT_OFFSET))(this);
		}

		::System::Void StopSkipChat()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_STOPSKIPCHAT_OFFSET))(this);
		}

		::System::Boolean GetIsRunningSkip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETISRUNNINGSKIP_OFFSET))(this);
		}

		::System::Void SkipStoryPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SKIPSTORYPLAY_OFFSET))(this);
		}

		::System::Void UpdateSkipState(::EDBJOFOBBIC* node)
		{
			return ((::System::Void(*)(::PVOID, ::EDBJOFOBBIC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_UPDATESKIPSTATE_OFFSET))(this, node);
		}

		::System::Boolean GetCanAutoNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETCANAUTONEXT_OFFSET))(this);
		}

		::System::Void SetNPC(::MoleMole::GalGame::MainCityChatNPCLocation location, ::System::Int32 avatarId, ::System::Boolean enter)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatNPCLocation, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETNPC_OFFSET))(this, location, avatarId, enter);
		}

		::System::Void InitNpcIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_INITNPCIK_OFFSET))(this);
		}

		::System::Void ProcessChatIK(::MoleMole::GalGame::LookIKCfg* Config)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::LookIKCfg*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PROCESSCHATIK_OFFSET))(this, Config);
		}

		::System::Void RecordNpcIKOperation(::System::Int32 npcTag, ::BPBBGLJODOM ikType, ::System::Boolean isPush)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::BPBBGLJODOM, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDNPCIKOPERATION_OFFSET))(this, npcTag, ikType, isPush);
		}

		::System::Void RecordMemberIKOperation(::MoleMole::GalGame::LookIKCfg* ikNode)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::LookIKCfg*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDMEMBERIKOPERATION_OFFSET))(this, ikNode);
		}

		::System::Void RestoreNpcIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTORENPCIK_OFFSET))(this);
		}

		::System::Void RecordPlayerTransform(::System::Boolean invalidScenePosition, ::UnityEngine::Vector3 pos, ::UnityEngine::Vector3 rot)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDPLAYERTRANSFORM_OFFSET))(this, invalidScenePosition, pos, rot);
		}

		::System::Void RestorePlayerTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTOREPLAYERTRANSFORM_OFFSET))(this);
		}

		::System::Void SetAttachEffect(::MoleMole::GalGame::AttachEffectCfg* Cfg)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::AttachEffectCfg*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETATTACHEFFECT_OFFSET))(this, Cfg);
		}

		::System::Void PlayNpcAnimation(::System::Collections::Generic::List_1<::MoleMole::GalGame::TagAniPair*>* tagAniParams, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupAniPair*>* groupAniParams, ::System::Int32 facialActionID, ::System::Int32 speakerNpcTag, ::System::String* speakerMember, ::System::Boolean forceCrossFade)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagAniPair*>*, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupAniPair*>*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYNPCANIMATION_OFFSET))(this, tagAniParams, groupAniParams, facialActionID, speakerNpcTag, speakerMember, forceCrossFade);
		}

		::System::Void PlayAvatarAnimation(::System::Int32 avatarID, ::System::String* mainCityObjectStateIdString, ::System::Boolean forceCrossFade)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYAVATARANIMATION_OFFSET))(this, avatarID, mainCityObjectStateIdString, forceCrossFade);
		}

		::System::Void PlayAnimation(::DKDEPLEBEDP* component, ::System::String* mainCityObjectStateIdString, ::System::Boolean forceCrossFade)
		{
			return ((::System::Void(*)(::PVOID, ::DKDEPLEBEDP*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYANIMATION_OFFSET))(this, component, mainCityObjectStateIdString, forceCrossFade);
		}

		::System::Void OverrideNearClipDis(::System::Single dis)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_OVERRIDENEARCLIPDIS_OFFSET))(this, dis);
		}

		::System::Void RecordNpcVisibility(::System::Int32 tagID, ::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDNPCVISIBILITY_OFFSET))(this, tagID, visible);
		}

		::System::Void RecordDynamicObjectVisibility(::System::Int32 subID, ::System::Boolean visible)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RECORDDYNAMICOBJECTVISIBILITY_OFFSET))(this, subID, visible);
		}

		::System::Void SetSpecials(::System::Collections::Generic::List_1<::MoleMole::SpecialKeyValue*>* Specials)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::SpecialKeyValue*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETSPECIALS_OFFSET))(this, Specials);
		}

		::DFDHDLLMEMC* GetChatSyncData()
		{
			return ((::DFDHDLLMEMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETCHATSYNCDATA_OFFSET))(this);
		}

		::System::Void TryOptionSyncInteractionToServer(::System::Int32 optionIndex, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem* displayItem, ::System::Action* afterSync)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::GalGame::MainCityChatTransitionDisplayItem*, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRYOPTIONSYNCINTERACTIONTOSERVER_OFFSET))(this, optionIndex, displayItem, afterSync);
		}

		::System::Void TryNoOptionSyncInteractionToServer(::System::Action* afterSync)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_TRYNOOPTIONSYNCINTERACTIONTOSERVER_OFFSET))(this, afterSync);
		}

		::System::Boolean PrvCheckSyncInteractionToServer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PRVCHECKSYNCINTERACTIONTOSERVER_OFFSET))(this);
		}

		::System::Void ModifyTime(::IGCGCOKCKNJ cfg)
		{
			return ((::System::Void(*)(::PVOID, ::IGCGCOKCKNJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_MODIFYTIME_OFFSET))(this, cfg);
		}

		::System::Boolean IsInMainCity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_ISINMAINCITY_OFFSET))(this);
		}

		::System::Void SetTagVisible(::System::Collections::Generic::List_1<::MoleMole::GalGame::TagBoolPair*>* Params, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupBoolPair*>* GroupParams, ::MoleMole::UIBaseChatPlayController_RecordFlag recordFlag)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagBoolPair*>*, ::System::Collections::Generic::List_1<::MoleMole::GalGame::TagGroupBoolPair*>*, ::MoleMole::UIBaseChatPlayController_RecordFlag))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETTAGVISIBLE_OFFSET))(this, Params, GroupParams, recordFlag);
		}

		::System::Void SetDynamicObjectVisible(::System::Collections::Generic::List_1<::MoleMole::GalGame::DynamicObjectModifyActiveCfg*>* DynamicObjectsSubID, ::MoleMole::UIBaseChatPlayController_RecordFlag recordFlag)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::DynamicObjectModifyActiveCfg*>*, ::MoleMole::UIBaseChatPlayController_RecordFlag))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETDYNAMICOBJECTVISIBLE_OFFSET))(this, DynamicObjectsSubID, recordFlag);
		}

		::System::Void SetNext(::System::Int32 sectionIndex, ::System::Int32 subSectionIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETNEXT_OFFSET))(this, sectionIndex, subSectionIndex);
		}

		::System::Void ProcessCondition(::MoleMole::GalGame::MainCityChatConditionNode* cond)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatConditionNode*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PROCESSCONDITION_OFFSET))(this, cond);
		}

		::System::Void SetJump(::GFIAOOPAGGK* jump)
		{
			return ((::System::Void(*)(::PVOID, ::GFIAOOPAGGK*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETJUMP_OFFSET))(this, jump);
		}

		::System::Void SetPlayerAccessory(::System::Collections::Generic::List_1<::MoleMole::GalGame::PlayerAccessoryCfg*>* accessoryList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::PlayerAccessoryCfg*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETPLAYERACCESSORY_OFFSET))(this, accessoryList);
		}

		::System::Void RestorePlayerAccessory()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_RESTOREPLAYERACCESSORY_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* FindEntity(::System::Int32 npcTag, ::System::String* groupMember, ::System::UInt32& entityID)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_FINDENTITY_OFFSET))(this, npcTag, groupMember, entityID);
		}

		::MoleMole::Battle::Entity* GetTalkEntityByNpcSubID(::System::Int32 npcSubID, ::System::UInt32& entityID)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETTALKENTITYBYNPCSUBID_OFFSET))(this, npcSubID, entityID);
		}

		::miHoYoEmotion::EmoSync* GetTalkEmoSync(::System::Int32 speakerNpcTag, ::System::String* speakerMember, ::System::Int32 npcSubID, ::System::UInt32& entityID)
		{
			return ((::miHoYoEmotion::EmoSync*(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Int32, ::System::UInt32&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETTALKEMOSYNC_OFFSET))(this, speakerNpcTag, speakerMember, npcSubID, entityID);
		}

		::System::Void PlayEmoSync(::miHoYoEmotion::EmoSync* emoSync, ::System::String* voiceKey, ::System::String* poseKey, ::System::String* facialKey)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYoEmotion::EmoSync*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PLAYEMOSYNC_OFFSET))(this, emoSync, voiceKey, poseKey, facialKey);
		}

		::System::Void PostFacialAni(::MoleMole::Battle::Entity* entity, ::System::String* facialKey, ::System::Boolean isReset)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_POSTFACIALANI_OFFSET))(this, entity, facialKey, isReset);
		}

		::System::Void SetFacialAniEntityListIdle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_SETFACIALANIENTITYLISTIDLE_OFFSET))(this);
		}

		::System::Void PostFacialBubble(::MoleMole::Battle::Entity* entity, ::System::String* facialBubbleKey)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_POSTFACIALBUBBLE_OFFSET))(this, entity, facialBubbleKey);
		}

		::System::Boolean GetEntityIsVisible(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_GETENTITYISVISIBLE_OFFSET))(this, entity);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void PBIDDMLAPEH(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* IPJGJBFAGCC, ::System::String* JICBBPPJLIK, ::System::String* EOEMIEAGEEH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_PBIDDMLAPEH_OFFSET))(this, OMAKEFHEICM, IPJGJBFAGCC, JICBBPPJLIK, EOEMIEAGEEH);
		}

		::System::Void HHHGFONCMJL(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* CFEJAAFCJJI)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_HHHGFONCMJL_OFFSET))(this, OMAKEFHEICM, CFEJAAFCJJI);
		}

		::System::Void BFPPFBKHEMC(::LGMHNNECMCN* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::LGMHNNECMCN*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_BFPPFBKHEMC_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Int32 FLKHAMOEJCN(::System::Int32 NAOOJMBJMCH)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBASECHATPLAYCONTROLLER_FLKHAMOEJCN_OFFSET))(NAOOJMBJMCH);
		}
	};
}
