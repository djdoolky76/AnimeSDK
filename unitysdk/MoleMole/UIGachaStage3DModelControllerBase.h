#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/UIGachaStage3DModelControllerBase_UITextInfo.h"

class AJDNFEJLAOG;
class BBKDEKKGLFP;
class CNOABPCEODI;
class EMKOOGNPMFI;
class GKLPPJCNNKA;
class TextureFrameScreenPlayData;
class VideoScreenPlayData;
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityTimeSlow; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Playables { class PlayableDirector; }

#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BDAFHPDNLCG_OFFSET UNITYSDK_OFFSET(0x1AA28860)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BMKIEOCOGKL_OFFSET UNITYSDK_OFFSET(0x1AA28FF0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BOHHJNILNJA_1_OFFSET UNITYSDK_OFFSET(0x1AA23270)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BOHHJNILNJA_OFFSET UNITYSDK_OFFSET(0x1AA23390)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CBFMKOEEHCM_OFFSET UNITYSDK_OFFSET(0x1AA20D40)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CBOCLCCGOOE_OFFSET UNITYSDK_OFFSET(0x1AA28980)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CHECKRARITYTV_OFFSET UNITYSDK_OFFSET(0x1AA277A0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CKNBDDMDHGI_OFFSET UNITYSDK_OFFSET(0x1AA252A0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CLMGEEMNHJB_OFFSET UNITYSDK_OFFSET(0x1AA20840)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_EINNFEHCPDB_OFFSET UNITYSDK_OFFSET(0x1AA28F80)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ENCLJHCFGEE_OFFSET UNITYSDK_OFFSET(0x1AA24D70)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_FIRETVEFFECT_OFFSET UNITYSDK_OFFSET(0x1AA26210)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GEMKFIPBDBO_OFFSET UNITYSDK_OFFSET(0x1AA1D090)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETCURPLAYERCONDITION_OFFSET UNITYSDK_OFFSET(0x1AA24950)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET UNITYSDK_OFFSET(0x1AA22C30)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETRARITYEFFDELAY_OFFSET UNITYSDK_OFFSET(0x1AA268A0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETUITEXTMOVEDISTANE_OFFSET UNITYSDK_OFFSET(0x1AA22B40)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ANIMACHECKMODE_OFFSET UNITYSDK_OFFSET(0x1AA22720)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_BLUEPRINT_NAME_OFFSET UNITYSDK_OFFSET(0x1AA27D90)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURCHARACTERLIGHTTIMELINEGO_OFFSET UNITYSDK_OFFSET(0x1AA26090)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURMODEL_OFFSET UNITYSDK_OFFSET(0x1AA27DB0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURTIMESCALE_OFFSET UNITYSDK_OFFSET(0x1AA21390)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x1AA27DC0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ISANIMATORSPEEDCTRLED_OFFSET UNITYSDK_OFFSET(0x1AA21170)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x1AA27DA0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_RARITY_TV_INDEX_OFFSET UNITYSDK_OFFSET(0x1AA27D80)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_TOTAL_TV_NUM_OFFSET UNITYSDK_OFFSET(0x1AA27D70)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GMOCBGDDMGL_OFFSET UNITYSDK_OFFSET(0x1AA215D0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_HANDLEONOPEN_OFFSET UNITYSDK_OFFSET(0x1AA1D330)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_HANDLEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AA1D0E0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IADJNMHADGJ_OFFSET UNITYSDK_OFFSET(0x1AA22830)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IDJNFFEPNDE_OFFSET UNITYSDK_OFFSET(0x1AA28F70)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IGELCENHELI_OFFSET UNITYSDK_OFFSET(0x1AA278A0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x1AA28850)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ISVIDEOTVINDEX_OFFSET UNITYSDK_OFFSET(0x1AA1D850)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_JMMNKCPFEEG_OFFSET UNITYSDK_OFFSET(0x1AA1D130)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1AA1CB10)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_LEGCPMCAJJD_OFFSET UNITYSDK_OFFSET(0x1AA28430)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_NEXTITEM_OFFSET UNITYSDK_OFFSET(0x1AA24520)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCAMERASHAKE_OFFSET UNITYSDK_OFFSET(0x1AA27810)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCLOSEUPTLEND_OFFSET UNITYSDK_OFFSET(0x1AA27A30)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCLOSEUPTLSTART_OFFSET UNITYSDK_OFFSET(0x1AA27850)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1AA1BA50)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1AA1C2E0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1AA1B640)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1AA1B6F0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PELHHIJGPLG_OFFSET UNITYSDK_OFFSET(0x1AA20E50)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYBLUEPRINT_OFFSET UNITYSDK_OFFSET(0x1AA23760)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYCHARACTERLIGHTSTL_OFFSET UNITYSDK_OFFSET(0x1AA24CD0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYITEMSHAKE_OFFSET UNITYSDK_OFFSET(0x1AA270D0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSTAGETEXSHEETBYBLACKBOARD_OFFSET UNITYSDK_OFFSET(0x1AA22C70)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSTAGETEXSHEET_OFFSET UNITYSDK_OFFSET(0x1AA22E40)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSUMMONSBORNANIMATION_OFFSET UNITYSDK_OFFSET(0x1AA17940)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYTVEFFECTANIMLASTFRAME_OFFSET UNITYSDK_OFFSET(0x1AA26D50)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYTVEFFECTANIM_OFFSET UNITYSDK_OFFSET(0x1AA26B50)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PRELOADITEMSTAGE_OFFSET UNITYSDK_OFFSET(0x1AA1D8A0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHITEMSTAGE_1_OFFSET UNITYSDK_OFFSET(0x1AA22090)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHITEMSTAGE_OFFSET UNITYSDK_OFFSET(0x1AA1D930)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHSTAGE_OFFSET UNITYSDK_OFFSET(0x1AA23C20)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_RESETUITEXT_1_OFFSET UNITYSDK_OFFSET(0x1AA22370)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_RESETUITEXT_OFFSET UNITYSDK_OFFSET(0x1AA22240)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_SETSUMMONSTIMESCALE_OFFSET UNITYSDK_OFFSET(0x1AA21E20)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_SETTVMATPROPERTY_OFFSET UNITYSDK_OFFSET(0x1AA276E0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPALLTVS_OFFSET UNITYSDK_OFFSET(0x1AA23620)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPPLAY_OFFSET UNITYSDK_OFFSET(0x1AA249C0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPSOUND_OFFSET UNITYSDK_OFFSET(0x1AA24C90)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPTVEFFECTANIM_OFFSET UNITYSDK_OFFSET(0x1AA26EE0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPTV_OFFSET UNITYSDK_OFFSET(0x1AA23550)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_UPDATESUMMONSANIMATORMANUALLY_OFFSET UNITYSDK_OFFSET(0x1AA27A80)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_UPDATE_OFFSET UNITYSDK_OFFSET(0x1AA1B690)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA27DD0)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x1AA28340)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x1AA28400)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x1AA28410)
#define MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x1AA28420)

namespace MoleMole
{
	inline static constexpr unsigned int UIGachaStage3DModelControllerBase_TypeDefinitionIndex = 54906;

	class UIGachaStage3DModelControllerBase : public ::MoleMole::UIBase3DModelController
	{
	public:
		// static const ::System::String* EHPCHHFMINK; // 0x0
		// static const ::System::String* IAJDEPHONDC; // 0x0
		// static const ::System::String* BNAMJFKAIDO; // 0x0
		// static const ::System::String* HPCPKDANPEL; // 0x0
		// static const ::System::String* OHGIAJAICND; // 0x0
		// static const ::System::String* NJKHGAFLGDO; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KFBLILKADEN; // 0x360
		::System::Int32 IJNHMPDEKCI; // 0x368
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* JCPPNCNMODO; // 0x370
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* KIFJOFGJLND; // 0x378
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* AEHLIEKPMEE; // 0x380
		::MoleMole::Config::ConfigEntityTimeSlow* HFKHIPPDOMA; // 0x388
		::BBKDEKKGLFP* BPDGIBPMKGL; // 0x390
		::System::String* PreTexSheetStart_Tv; // 0x398
		::System::String* PreTexSheetLoop_Tv; // 0x3A0
		::System::String* PreTexSheetEnd_Tv; // 0x3A8
		::System::String* TexSheetStart_Tv; // 0x3B0
		::System::String* TexSheetLoop_Tv; // 0x3B8
		::System::String* TexSheetEnd_Tv; // 0x3C0
		::System::String* AnimationKeyDelay; // 0x3C8
		::System::String* ModelAnimatorCom; // 0x3D0
		::System::String* CamShakeKey; // 0x3D8
		::System::String* JCCEMBOMGHC; // 0x3E0
		::System::String* GPKGBJLJJHN; // 0x3E8
		::System::String* HDKLIGNBDJI; // 0x3F0
		::System::String* CGNMAPFODDH; // 0x3F8
		::System::String* IAOBLCELAJI; // 0x400
		::System::String* EOKJKBAGNIE; // 0x408
		::System::String* IKLIPDHICKA; // 0x410
		::System::String* AHNHCMBNDPD; // 0x418
		::System::String* MJGKPOIMFEH; // 0x420
		::System::String* LOKLAGHIHCJ; // 0x428
		::System::String* APIOFCCMHEI; // 0x430
		::System::String* BHHCNGAGNEP; // 0x438
		::System::String* ADJJHLAEKGP; // 0x440
		::System::String* DCHBKHFDKOP; // 0x448
		::System::String* PAHFLCJIFNF; // 0x450
		::System::String* GFMFOPAPAAB; // 0x458
		::System::String* IGGAPGOKPBL; // 0x460
		::System::String* FHPBIAIJIAK; // 0x468
		::System::String* UITextUpGo; // 0x470
		::System::String* UITextLeftGo; // 0x478
		::System::String* UITextRightGo; // 0x480
		::System::String* UITextMidGo; // 0x488
		::System::String* RarityEffectPattern; // 0x490
		::System::String* RarityEffectPatternSpecial; // 0x498
		::System::String* StageRarityEffectPattern; // 0x4A0
		::System::String* CamRarityEffectPattern_Openning; // 0x4A8
		::System::String* CamRarityEffectPattern_ItemStage; // 0x4B0
		::System::String* CamRarityEffectPattern_Common; // 0x4B8
		::System::String* MonoCGCustomGlobalAnimationGo; // 0x4C0
		::System::String* MonoCGCustomGlobalAnimationGo1; // 0x4C8
		::System::String* MonoCGCustomGlobalAnimationGo2; // 0x4D0
		::System::String* CGCustomGlobalAnimationOpenCurve; // 0x4D8
		::System::String* CGCustomGlobalAnimationOpenDuration; // 0x4E0
		::System::String* CGCustomGlobalAnimationCloseCurve; // 0x4E8
		::System::String* CGCustomGlobalAnimationCloseDuration; // 0x4F0
		::System::String* IsRarityS; // 0x4F8
		::System::String* TvRarityEffShowInterval; // 0x500
		::System::String* TvRarityEffAnimShowInterval; // 0x508
		::System::String* RaritySPerformInterval; // 0x510
		::System::String* IsRarityTv; // 0x518
		::System::String* TvRarityEffAnim; // 0x520
		::System::String* TvCommonEffAnim_ItemStage; // 0x528
		::System::String* BHGKAJLNKDH; // 0x530
		::System::String* GGFGINBEPKL; // 0x538
		::System::String* NHJPGIJCAIK; // 0x540
		::System::String* HNFIDIGDGBI; // 0x548
		::System::String* HasRarityS; // 0x550
		::System::String* CFECDAGLNAA; // 0x558
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* _tvRenders; // 0x560
		::System::Collections::Generic::List_1<::MoleMole::ScreenPlayer*>* _screenPlayers; // 0x568
		::System::Collections::Generic::List_1<::System::Object*>* _startScreenDatas; // 0x570
		::System::Collections::Generic::List_1<::System::Object*>* _loopScreenDatas; // 0x578
		::System::Collections::Generic::List_1<::System::Object*>* _endScreenDatas; // 0x580
		::System::Collections::Generic::List_1<::VideoScreenPlayData*>* _startVideoScreenDatas; // 0x588
		::System::Collections::Generic::List_1<::VideoScreenPlayData*>* _loopVideoScreenDatas; // 0x590
		::System::Collections::Generic::List_1<::VideoScreenPlayData*>* _endVideoScreenDatas; // 0x598
		::AJDNFEJLAOG* _player; // 0x5A0
		::UnityEngine::Transform* _characterLightsTimelineRoot; // 0x5A8
		::CNOABPCEODI* _itemPerformTemplate; // 0x5B0
		::UnityEngine::GameObject* _curModel; // 0x5B8
		::UnityEngine::Vector3 _startLocalPos; // 0x5C0
		::System::Byte _padding1[0x4];
		::MoleMole::Battle::Entity* _curEntity; // 0x5D0
		::UnityEngine::GameObject* _contentRootGo; // 0x5D8
		::System::Boolean _DEIICBLECBG_k__BackingField; // 0x5E0
		::System::Byte _padding2[0x7];
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* HFKOLHMMCJD; // 0x5E8
		::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::UnityEngine::GameObject*>* _loadedUITextModels; // 0x5F0
		::System::String* LFCKBKALILN; // 0x5F8
		::System::String* NOHMDGBIALN; // 0x600
		::GKLPPJCNNKA* PJFHHHOLPHF; // 0x608
		::System::Collections::Generic::List_1<::UnityEngine::Light*>* _allLights; // 0x610
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* FKKDCJAAPBH; // 0x618
		::UnityEngine::Playables::PlayableDirector* PJPJJDEIEIL; // 0x620
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*>* KHFMLCHBEDC; // 0x628
		::EMKOOGNPMFI* OFDPCFGFLGA; // 0x630
		::Foundation::AssetPath FNPAEABMOIM; // 0x638

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_UPDATE_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_LATEUPDATE_OFFSET))(this);
		}

		::System::Void HandleUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_HANDLEUPDATE_OFFSET))(this);
		}

		::System::Void HandleOnOpen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_HANDLEONOPEN_OFFSET))(this);
		}

		::System::Boolean IsVideoTvIndex(::System::Int32 tvIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ISVIDEOTVINDEX_OFFSET))(this, tvIndex);
		}

		::System::Collections::IEnumerator* PreloadItemStage(::System::Action* completeCb, ::Il2CppArray<::Foundation::AssetPath>* preloadAssets)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*, ::Il2CppArray<::Foundation::AssetPath>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PRELOADITEMSTAGE_OFFSET))(this, completeCb, preloadAssets);
		}

		::System::Void RefreshItemStage(::System::String* tvVideo, ::System::String* tvTextureSheet, ::Foundation::AssetPath modelPrefabPath, ::UnityEngine::Transform* parent, ::UnityEngine::Vector3 localPos, ::UnityEngine::Vector3 localEulerAngle, ::System::Single size, ::System::Int32 templateID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::Foundation::AssetPath, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHITEMSTAGE_OFFSET))(this, tvVideo, tvTextureSheet, modelPrefabPath, parent, localPos, localEulerAngle, size, templateID);
		}

		::System::Void RefreshItemStage_1(::System::String* tvVideo, ::System::String* tvTextureSheet, ::System::String* modelPrefabPath, ::UnityEngine::Transform* parent, ::UnityEngine::Vector3 localPos, ::UnityEngine::Vector3 localEulerAngle, ::System::Single size, ::System::Int32 templateID)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHITEMSTAGE_1_OFFSET))(this, tvVideo, tvTextureSheet, modelPrefabPath, parent, localPos, localEulerAngle, size, templateID);
		}

		::System::Void ResetUIText(::System::Collections::Generic::List_1<::System::String*>* paths, ::System::Collections::Generic::List_1<::System::Object*>* textInfos)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_RESETUITEXT_OFFSET))(this, paths, textInfos);
		}

		::System::Void ResetUIText_1(::System::String* curPath, ::MoleMole::UIGachaStage3DModelControllerBase_UITextInfo curTextInfo)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::UIGachaStage3DModelControllerBase_UITextInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_RESETUITEXT_1_OFFSET))(this, curPath, curTextInfo);
		}

		::System::Single GetUITextMoveDistane()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETUITEXTMOVEDISTANE_OFFSET))(this);
		}

		::UnityEngine::Transform* GetLightCutSceneAttachPoint()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETLIGHTCUTSCENEATTACHPOINT_OFFSET))(this);
		}

		::System::Void PlayStageTexSheetByBlackboard(::System::Int32 index, ::System::String* startTexSheetBlackboard, ::System::Boolean isStartTexSheetVideo, ::System::String* loopTexSheetBlackboard, ::System::Boolean isLoopTexSheetVideo, ::System::String* endTexSheetBlackboard, ::System::Boolean isEndTexSheetVideo)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSTAGETEXSHEETBYBLACKBOARD_OFFSET))(this, index, startTexSheetBlackboard, isStartTexSheetVideo, loopTexSheetBlackboard, isLoopTexSheetVideo, endTexSheetBlackboard, isEndTexSheetVideo);
		}

		::System::Void PlayStageTexSheet(::System::Int32 index, ::System::String* startTextureSheet, ::System::Boolean isStartTexSheetVideo, ::System::String* loopTextureSheet, ::System::Boolean isLoopTexSheetVideo, ::System::String* endTextureSheet, ::System::Boolean isEndTexSheetVideo)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSTAGETEXSHEET_OFFSET))(this, index, startTextureSheet, isStartTexSheetVideo, loopTextureSheet, isLoopTexSheetVideo, endTextureSheet, isEndTexSheetVideo);
		}

		::System::Void StopTv(::System::Int32 index)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPTV_OFFSET))(this, index);
		}

		::System::Void StopAllTvs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPALLTVS_OFFSET))(this);
		}

		::System::Void PlayBlueprint(::System::Single camRotateDuration, ::CNOABPCEODI* tamplate, ::System::Action* blueprintEndCb, ::System::Int32 performedPhaseCount, ::System::Int32 totalPhaseCount, ::System::String* overrideBlueprint)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::CNOABPCEODI*, ::System::Action*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYBLUEPRINT_OFFSET))(this, camRotateDuration, tamplate, blueprintEndCb, performedPhaseCount, totalPhaseCount, overrideBlueprint);
		}

		::System::Void RefreshStage(::System::Boolean active)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_REFRESHSTAGE_OFFSET))(this, active);
		}

		::System::Void NextItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_NEXTITEM_OFFSET))(this);
		}

		::System::Boolean GetCurPlayerCondition(::System::String* conditionKey)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETCURPLAYERCONDITION_OFFSET))(this, conditionKey);
		}

		::System::Void StopPlay()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPPLAY_OFFSET))(this);
		}

		::System::Void StopSound()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPSOUND_OFFSET))(this);
		}

		::System::Void PlayCharacterLightsTL(::System::Boolean isOpen, ::System::Single startOffset)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYCHARACTERLIGHTSTL_OFFSET))(this, isOpen, startOffset);
		}

		::UnityEngine::GameObject* get_CurCharacterLightTimelineGo()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURCHARACTERLIGHTTIMELINEGO_OFFSET))(this);
		}

		::System::Void FireTvEffect(::System::Int32 index, ::System::String* effectPattern)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_FIRETVEFFECT_OFFSET))(this, index, effectPattern);
		}

		::System::Void GetRarityEffDelay(::System::Int32 tvIndex, ::System::Single& effDelay, ::System::Single& effAnimDelay)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GETRARITYEFFDELAY_OFFSET))(this, tvIndex, effDelay, effAnimDelay);
		}

		::System::Void PlayTvEffectAnim(::System::Int32 tvIndex, ::System::String* animClipName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYTVEFFECTANIM_OFFSET))(this, tvIndex, animClipName);
		}

		::System::Void PlayTvEffectAnimLastFrame(::System::Int32 tvIndex, ::System::String* animClipName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYTVEFFECTANIMLASTFRAME_OFFSET))(this, tvIndex, animClipName);
		}

		::System::Void StopTvEffectAnim(::System::Int32 tvIndex, ::System::String* animClipName)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_STOPTVEFFECTANIM_OFFSET))(this, tvIndex, animClipName);
		}

		::System::Void PlayItemShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYITEMSHAKE_OFFSET))(this);
		}

		::System::Void SetTvMatProperty()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_SETTVMATPROPERTY_OFFSET))(this);
		}

		::System::Boolean CheckRarityTv(::System::Int32 tvIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CHECKRARITYTV_OFFSET))(this, tvIndex);
		}

		::System::Void OnCameraShake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCAMERASHAKE_OFFSET))(this);
		}

		::System::Void OnCloseupTLStart()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCLOSEUPTLSTART_OFFSET))(this);
		}

		::System::Void OnCloseupTLEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ONCLOSEUPTLEND_OFFSET))(this);
		}

		::System::Void PlaySummonsBornAnimation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PLAYSUMMONSBORNANIMATION_OFFSET))(this);
		}

		::System::Void SetSummonsTimeScale(::System::Single timeScale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_SETSUMMONSTIMESCALE_OFFSET))(this, timeScale);
		}

		::System::Void UpdateSummonsAnimatorManually(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_UPDATESUMMONSANIMATORMANUALLY_OFFSET))(this, deltaTime);
		}

		::System::Int32 get_TOTAL_TV_NUM()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_TOTAL_TV_NUM_OFFSET))(this);
		}

		::System::Int32 get_RARITY_TV_INDEX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_RARITY_TV_INDEX_OFFSET))(this);
		}

		::System::String* get_BLUEPRINT_NAME()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_BLUEPRINT_NAME_OFFSET))(this);
		}

		::AJDNFEJLAOG* get_Player()
		{
			return ((::AJDNFEJLAOG*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_PLAYER_OFFSET))(this);
		}

		::UnityEngine::GameObject* get_curModel()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURMODEL_OFFSET))(this);
		}

		::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ISACTIVE_OFFSET))(this);
		}

		::System::Single get_curTimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_CURTIMESCALE_OFFSET))(this);
		}

		::System::Boolean get_isAnimatorSpeedCtrled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ISANIMATORSPEEDCTRLED_OFFSET))(this);
		}

		::System::Boolean get_AnimaCheckMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GET_ANIMACHECKMODE_OFFSET))(this);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void LEGCPMCAJJD(::System::Single GKLKFKFMECH)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_LEGCPMCAJJD_OFFSET))(this, GKLKFKFMECH);
		}

		::System::Void JMMNKCPFEEG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_JMMNKCPFEEG_OFFSET))(this);
		}

		::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
		}

		::TextureFrameScreenPlayData* BOHHJNILNJA(::System::Int32 BIOCAHKFBAA, ::System::Collections::Generic::List_1<::System::Object*>* EFLDMFCPIEJ)
		{
			return ((::TextureFrameScreenPlayData*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BOHHJNILNJA_OFFSET))(this, BIOCAHKFBAA, EFLDMFCPIEJ);
		}

		::Foundation::AssetPath BDAFHPDNLCG(::System::Int32 FNNIOAHMJLN, ::MoleMole::Config::EntityType HIOCPNOLCMF)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::System::Int32, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BDAFHPDNLCG_OFFSET))(this, FNNIOAHMJLN, HIOCPNOLCMF);
		}

		::System::Void CBOCLCCGOOE(::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CBOCLCCGOOE_OFFSET))(this, HFNJIODCBFM);
		}

		::System::Boolean CBFMKOEEHCM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CBFMKOEEHCM_OFFSET))(this);
		}

		::System::Void GMOCBGDDMGL(::System::Int32 EMDNAHIAPHG, ::UnityEngine::Transform* IHLDAGIKMKN, ::System::Single FPKAHLPGPBG)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GMOCBGDDMGL_OFFSET))(this, EMDNAHIAPHG, IHLDAGIKMKN, FPKAHLPGPBG);
		}

		::System::Void IDJNFFEPNDE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IDJNFFEPNDE_OFFSET))(this);
		}

		::System::Void EINNFEHCPDB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_EINNFEHCPDB_OFFSET))(this);
		}

		::System::Void IGELCENHELI(::System::Boolean KECPIAOGCHC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IGELCENHELI_OFFSET))(this, KECPIAOGCHC);
		}

		::UnityEngine::GameObject* GEMKFIPBDBO()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_GEMKFIPBDBO_OFFSET))(this);
		}

		::System::Void PELHHIJGPLG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_PELHHIJGPLG_OFFSET))(this);
		}

		::VideoScreenPlayData* BOHHJNILNJA_1(::System::Int32 BIOCAHKFBAA, ::System::Collections::Generic::List_1<::VideoScreenPlayData*>* EFLDMFCPIEJ)
		{
			return ((::VideoScreenPlayData*(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::List_1<::VideoScreenPlayData*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BOHHJNILNJA_1_OFFSET))(this, BIOCAHKFBAA, EFLDMFCPIEJ);
		}

		::System::Void CLMGEEMNHJB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CLMGEEMNHJB_OFFSET))(this);
		}

		::System::Void ENCLJHCFGEE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_ENCLJHCFGEE_OFFSET))(this);
		}

		::System::Void CKNBDDMDHGI(::System::Boolean DCJHHELNDHC, ::System::Single BLNMFOGGGOP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_CKNBDDMDHGI_OFFSET))(this, DCJHHELNDHC, BLNMFOGGGOP);
		}

		::System::Void IADJNMHADGJ(::UnityEngine::GameObject* CJPGDLOCDJE, ::System::String* JOOIFBABOKH)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_IADJNMHADGJ_OFFSET))(this, CJPGDLOCDJE, JOOIFBABOKH);
		}

		static ::System::Boolean BMKIEOCOGKL()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIGACHASTAGE3DMODELCONTROLLERBASE_BMKIEOCOGKL_OFFSET))();
		}
	};
}
