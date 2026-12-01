#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/EntityType.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/MoleMole/ConfigUIAvatarShowData_RuntimeMainPage3DInfo.h"
#include "unitysdk/MoleMole/UIMainPageBG3DModelController___c__DisplayClass59_0.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

class BMJPHMIFAPB;
class BNFOCEEBHEN;
namespace MoleMole { class AvatarShowSetting; }
namespace MoleMole { class MainPageItemShowSetting; }
namespace MoleMole { class UIAvatarAnimator; }
namespace MoleMole { class UIAvatarAnimatorParamsSetting; }
namespace MoleMole { class UIAvatarGraphics; }
namespace MoleMole { class UIAvatarLightSetting; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIMainPageBGContext; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Timeline::TimelineComponent { class RuntimeTimelineRebindComp; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::Playables { class PlayableDirector; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalCameraData; }
namespace UnityEngine::Rendering::Universal { class VisualEnvironmentE; }

#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_AIHCFIIDEKL_OFFSET UNITYSDK_OFFSET(0x157F4170)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_AOJGMICLLAD_OFFSET UNITYSDK_OFFSET(0x157F4A80)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_BOGPKJJPDCO_OFFSET UNITYSDK_OFFSET(0x157F0B60)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_EAEIEPJGCLB_OFFSET UNITYSDK_OFFSET(0x157F5790)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_EBOMHOEFENL_OFFSET UNITYSDK_OFFSET(0x157EF4E0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ENABLEOVERRIDEMAINLIGHT_OFFSET UNITYSDK_OFFSET(0x157F2350)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FADBCIOHLCG_OFFSET UNITYSDK_OFFSET(0x157F35E0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FJEPMMMFACP_OFFSET UNITYSDK_OFFSET(0x157F7240)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FLCGLKLLOAP_OFFSET UNITYSDK_OFFSET(0x157EF9B0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_GHOKABIHBLO_OFFSET UNITYSDK_OFFSET(0x157F26B0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_GNGBGNMLJMA_OFFSET UNITYSDK_OFFSET(0x157F59F0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_IFCIEMNFNHB_OFFSET UNITYSDK_OFFSET(0x157F0D20)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_IFFOLJAOBJG_OFFSET UNITYSDK_OFFSET(0x157F3700)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JFHPHCHCJOB_OFFSET UNITYSDK_OFFSET(0x157F4DE0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JJPBOGLIDBN_OFFSET UNITYSDK_OFFSET(0x157F50F0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JPJDJHGPAEE_1_OFFSET UNITYSDK_OFFSET(0x157F4A10)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JPJDJHGPAEE_OFFSET UNITYSDK_OFFSET(0x157F4740)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_KIEMPAOPOEL_OFFSET UNITYSDK_OFFSET(0x157EFBC0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_KKIOLONBENI_OFFSET UNITYSDK_OFFSET(0x157F6020)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_LFNLPEFCONH_OFFSET UNITYSDK_OFFSET(0x157F4DB0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MBELPAJCCCP_OFFSET UNITYSDK_OFFSET(0x157F5DE0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MJKDIEBHINK_OFFSET UNITYSDK_OFFSET(0x157F4E20)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MKJEAAIJBBK_OFFSET UNITYSDK_OFFSET(0x157F6230)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MMBIIJBKPON_OFFSET UNITYSDK_OFFSET(0x157F0580)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_NAFNLEICIEA_OFFSET UNITYSDK_OFFSET(0x157F4530)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_NBLHGPPCAHA_OFFSET UNITYSDK_OFFSET(0x157F1A80)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_OAEMEOFAPFD_OFFSET UNITYSDK_OFFSET(0x157F6090)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x157EF3D0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONHIDE_OFFSET UNITYSDK_OFFSET(0x157F04C0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONPREPAREHIDE_OFFSET UNITYSDK_OFFSET(0x157F1490)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONSHOW_OFFSET UNITYSDK_OFFSET(0x157EF690)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x157F0BC0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x157F0D90)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x157EF460)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_OOCEOEJIEKJ_OFFSET UNITYSDK_OFFSET(0x157F1410)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PMHBDLMCBLK_OFFSET UNITYSDK_OFFSET(0x157F5370)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSMAINPAGEGO_OFFSET UNITYSDK_OFFSET(0x157F1510)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSMAINPAGEITEM_OFFSET UNITYSDK_OFFSET(0x157F1E80)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIAVATAR_1_OFFSET UNITYSDK_OFFSET(0x157F1F20)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIAVATAR_OFFSET UNITYSDK_OFFSET(0x157F1940)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIBUDDY_OFFSET UNITYSDK_OFFSET(0x157F2000)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUISKIN_OFFSET UNITYSDK_OFFSET(0x157F20C0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_REALLOCRTUNIT_OFFSET UNITYSDK_OFFSET(0x157EF900)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_REBINDSHOWTIMELINE_OFFSET UNITYSDK_OFFSET(0x157F2830)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_SETHAIRSHADOWOFFSETS_OFFSET UNITYSDK_OFFSET(0x157F21B0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_SETVIEWLIGHTROTOFFSET_OFFSET UNITYSDK_OFFSET(0x157F24F0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__APPLYAVATARSHOWSETTINGFORGO_G__HANDLESHADERUIOUTLINE_59_8_OFFSET UNITYSDK_OFFSET(0x157F3F00)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__APPLYAVATARSHOWSETTINGFORGO_G__PLAYAVATARANIMATIONBYSETTING_59_6_OFFSET UNITYSDK_OFFSET(0x157F39C0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x157F3980)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x157F3880)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x157F3F50)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONHIDE_OFFSET UNITYSDK_OFFSET(0x157F3FE0)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONPREPAREHIDE_OFFSET UNITYSDK_OFFSET(0x157F4070)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONSHOW_OFFSET UNITYSDK_OFFSET(0x157F4080)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET UNITYSDK_OFFSET(0x157F4090)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x157F4150)
#define MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x157F4160)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainPageBG3DModelController_TypeDefinitionIndex = 67027;

	class UIMainPageBG3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::System::Int32* StaticGet_CBGALJAEALK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIMainPageBG3DModelController_TypeDefinitionIndex)->GetStaticField(0x10180);
		}
		// static const ::System::String* CameraShowTrack; // 0x0
		// static const ::System::String* VolumeName; // 0x0
		::BMJPHMIFAPB* AILDOGIIKAM; // 0x360
		::MoleMole::AvatarShowSetting* PNNHKFGBGCO; // 0x368
		::MoleMole::UIMainPageBGContext* EFOOMMHFECL; // 0x370
		::System::String* FMHCHEGIPCC; // 0x378
		::UnityEngine::GameObject* AEAALCMCEBG; // 0x380
		::UnityEngine::Rendering::Universal::UniversalAdditionalCameraData* EKMFHPHGGOO; // 0x388
		::System::Single BMJHLFKHGFM; // 0x390
		::System::Boolean JHPPDFDJIFF; // 0x394
		::System::Boolean OOJGJOFKDDO; // 0x395
		::System::Boolean IDJLCFKLAIG; // 0x396
		::System::Byte _padding0[0x1];
		::UnityEngine::Animator* JIJGMDEEBGL; // 0x398
		::UnityEngine::Animation* EDOAEMDOPCK; // 0x3A0
		::System::String* LJKLLHHFKHB; // 0x3A8
		::System::String* OHEBNCAKJPM; // 0x3B0
		::System::String* IMECLLKIMGB; // 0x3B8
		::System::String* IDENCFAKODO; // 0x3C0
		::UnityEngine::GameObject* MGJFLKMKJND; // 0x3C8
		::BNFOCEEBHEN* _view; // 0x3D0
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* MBCBEDCOHMA; // 0x3D8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnShow(::MoleMole::UIControllerContextBase* showCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONSHOW_OFFSET))(this, showCtrlContext);
		}

		::System::Void OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONHIDE_OFFSET))(this);
		}

		::System::Void OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUICLOSE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void ReAllocRTUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_REALLOCRTUNIT_OFFSET))(this);
		}

		::System::Void OnPrepareHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ONPREPAREHIDE_OFFSET))(this);
		}

		::System::Void ProcessMainPageGo(::System::String* configPrefabPath)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSMAINPAGEGO_OFFSET))(this, configPrefabPath);
		}

		::System::Void ProcessUIAvatar(::System::Int32 avatarID, ::System::Int32 showTypeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIAVATAR_OFFSET))(this, avatarID, showTypeIndex);
		}

		::System::Void ProcessMainPageItem(::MoleMole::MainPageItemShowSetting* setting)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MainPageItemShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSMAINPAGEITEM_OFFSET))(this, setting);
		}

		::System::Void ProcessUIAvatar_1(::System::Int32 avatarID, ::MoleMole::AvatarShowSetting* avatarShowSetting)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIAVATAR_1_OFFSET))(this, avatarID, avatarShowSetting);
		}

		::System::Void ProcessUIBuddy(::System::Int32 buddyID, ::MoleMole::AvatarShowSetting* avatarShowSetting)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUIBUDDY_OFFSET))(this, buddyID, avatarShowSetting);
		}

		::System::Void ProcessUISkin(::System::Int32 skinID, ::MoleMole::AvatarShowSetting* avatarShowSetting)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PROCESSUISKIN_OFFSET))(this, skinID, avatarShowSetting);
		}

		::System::Void SetHairShadowOffsets(::System::Boolean enable, ::UnityEngine::Vector2 offset, ::MoleMole::UIAvatarGraphics* avatarGraphics)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector2, ::MoleMole::UIAvatarGraphics*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_SETHAIRSHADOWOFFSETS_OFFSET))(this, enable, offset, avatarGraphics);
		}

		::System::Void EnableOverrideMainLight(::System::Boolean overrideMainLightDir, ::UnityEngine::Vector4 lightDir, ::MoleMole::UIAvatarGraphics* avatarGraphics)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector4, ::MoleMole::UIAvatarGraphics*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_ENABLEOVERRIDEMAINLIGHT_OFFSET))(this, overrideMainLightDir, lightDir, avatarGraphics);
		}

		::System::Void SetViewLightRotOffset(::UnityEngine::Vector3 mainPageLightRotOffset)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_SETVIEWLIGHTROTOFFSET_OFFSET))(this, mainPageLightRotOffset);
		}

		static ::System::Void RebindShowTimeline(::UnityEngine::Playables::PlayableDirector* playableDirector, ::MoleMole::Timeline::TimelineComponent::RuntimeTimelineRebindComp* runtimeTimelineRebindComp, ::UnityEngine::Animator* cameraAnimator, ::UnityEngine::GameObject* mainPagePrefabModelGo, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* uiAvatars)
		{
			return ((::System::Void(*)(::UnityEngine::Playables::PlayableDirector*, ::MoleMole::Timeline::TimelineComponent::RuntimeTimelineRebindComp*, ::UnityEngine::Animator*, ::UnityEngine::GameObject*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_REBINDSHOWTIMELINE_OFFSET))(playableDirector, runtimeTimelineRebindComp, cameraAnimator, mainPagePrefabModelGo, uiAvatars);
		}

		static ::System::Void _ApplyAvatarShowSettingForGo_g__PlayAvatarAnimationBySetting_59_6(::MoleMole::UIAvatarAnimator* animator, ::MoleMole::UIAvatarAnimatorParamsSetting* setting)
		{
			return ((::System::Void(*)(::MoleMole::UIAvatarAnimator*, ::MoleMole::UIAvatarAnimatorParamsSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__APPLYAVATARSHOWSETTINGFORGO_G__PLAYAVATARANIMATIONBYSETTING_59_6_OFFSET))(animator, setting);
		}

		static ::System::Single _ApplyAvatarShowSettingForGo_g__HandleShaderUIOutline_59_8(::System::Single rtHeight)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER__APPLYAVATARSHOWSETTINGFORGO_G__HANDLESHADERUIOUTLINE_59_8_OFFSET))(rtHeight);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONHIDE_OFFSET))(this);
		}

		::System::Void __base_OnPrepareHide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONPREPAREHIDE_OFFSET))(this);
		}

		::System::Void __base_OnShow(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONSHOW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIClose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUICLOSE_OFFSET))(this);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* AIHCFIIDEKL(::MoleMole::Config::EntityType GIFOCLMAOPI, ::System::Int32 JNLKHNMEPEO, ::Foundation::AssetPath EBAJLBPDEHO, ::MoleMole::AvatarShowSetting* DHJLKHKFJJN, ::MoleMole::UIAvatarLightSetting* OJFPEDFDMJA)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::MoleMole::Config::EntityType, ::System::Int32, ::Foundation::AssetPath, ::MoleMole::AvatarShowSetting*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_AIHCFIIDEKL_OFFSET))(this, GIFOCLMAOPI, JNLKHNMEPEO, EBAJLBPDEHO, DHJLKHKFJJN, OJFPEDFDMJA);
		}

		static ::UnityEngine::Rendering::Volume* FADBCIOHLCG(::UnityEngine::GameObject* AEAALCMCEBG)
		{
			return ((::UnityEngine::Rendering::Volume*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FADBCIOHLCG_OFFSET))(AEAALCMCEBG);
		}

		::System::Void EBOMHOEFENL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_EBOMHOEFENL_OFFSET))(this);
		}

		::System::Void JPJDJHGPAEE(::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::AvatarShowSetting* DHJLKHKFJJN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::AvatarShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JPJDJHGPAEE_OFFSET))(this, GMMOMGHMCJI, DHJLKHKFJJN);
		}

		::System::Void FLCGLKLLOAP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FLCGLKLLOAP_OFFSET))(this);
		}

		::System::Void JPJDJHGPAEE_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JPJDJHGPAEE_1_OFFSET))(this);
		}

		::System::Void NAFNLEICIEA(::UnityEngine::GameObject* GMMOMGHMCJI, ::MoleMole::AvatarShowSetting* DHJLKHKFJJN, ::MoleMole::UIAvatarLightSetting* OJFPEDFDMJA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MoleMole::AvatarShowSetting*, ::MoleMole::UIAvatarLightSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_NAFNLEICIEA_OFFSET))(this, GMMOMGHMCJI, DHJLKHKFJJN, OJFPEDFDMJA);
		}

		::System::Void PMHBDLMCBLK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_PMHBDLMCBLK_OFFSET))(this);
		}

		::System::Void JJPBOGLIDBN(::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JJPBOGLIDBN_OFFSET))(this, param_0);
		}

		static ::UnityEngine::Rendering::Universal::VisualEnvironmentE* GHOKABIHBLO(::UnityEngine::GameObject* AEAALCMCEBG)
		{
			return ((::UnityEngine::Rendering::Universal::VisualEnvironmentE*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_GHOKABIHBLO_OFFSET))(AEAALCMCEBG);
		}

		::System::Void BOGPKJJPDCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_BOGPKJJPDCO_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>* GNGBGNMLJMA()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_GNGBGNMLJMA_OFFSET))(this);
		}

		::System::Void MMBIIJBKPON()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MMBIIJBKPON_OFFSET))(this);
		}

		::System::Void JFHPHCHCJOB(::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_JFHPHCHCJOB_OFFSET))(this, param_0);
		}

		::System::Void MJKDIEBHINK(::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MJKDIEBHINK_OFFSET))(this, param_0);
		}

		::MoleMole::Config::EntityType KKIOLONBENI(::MoleMole::MainPageItemShowSetting* EJFLFHLEHGF)
		{
			return ((::MoleMole::Config::EntityType(*)(::PVOID, ::MoleMole::MainPageItemShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_KKIOLONBENI_OFFSET))(this, EJFLFHLEHGF);
		}

		::System::Void EAEIEPJGCLB(::MoleMole::UIAvatarAnimator* OMAKEFHEICM, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIAvatarAnimator*, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_EAEIEPJGCLB_OFFSET))(this, OMAKEFHEICM, param_1);
		}

		::System::Int32 LFNLPEFCONH(::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_0)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_LFNLPEFCONH_OFFSET))(this, param_0);
		}

		::System::Void KIEMPAOPOEL(::System::Int32 HOGEAOCHEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_KIEMPAOPOEL_OFFSET))(this, HOGEAOCHEMN);
		}

		::System::Int32 AOJGMICLLAD(::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_0)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_AOJGMICLLAD_OFFSET))(this, param_0);
		}

		static ::UnityEngine::Light* IFFOLJAOBJG(::UnityEngine::GameObject* AEAALCMCEBG)
		{
			return ((::UnityEngine::Light*(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_IFFOLJAOBJG_OFFSET))(AEAALCMCEBG);
		}

		::System::Void IFCIEMNFNHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_IFCIEMNFNHB_OFFSET))(this);
		}

		::System::Void MKJEAAIJBBK(::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo FCHGCOHPANN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigUIAvatarShowData_RuntimeMainPage3DInfo))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MKJEAAIJBBK_OFFSET))(this, FCHGCOHPANN);
		}

		::System::Void FJEPMMMFACP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_FJEPMMMFACP_OFFSET))(this);
		}

		::Foundation::AssetPath OAEMEOFAPFD(::MoleMole::MainPageItemShowSetting* EJFLFHLEHGF)
		{
			return ((::Foundation::AssetPath(*)(::PVOID, ::MoleMole::MainPageItemShowSetting*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_OAEMEOFAPFD_OFFSET))(this, EJFLFHLEHGF);
		}

		::System::Void MBELPAJCCCP(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0& param_1)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Renderer*>*, ::MoleMole::UIMainPageBG3DModelController___c__DisplayClass59_0&))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_MBELPAJCCCP_OFFSET))(this, GGDALJNCDKN, param_1);
		}

		::System::Void NBLHGPPCAHA(::Foundation::AssetPath EBAJLBPDEHO, ::MoleMole::AvatarShowSetting* DHJLKHKFJJN, ::System::Int32 POEGBGEFHLK, ::MoleMole::Config::EntityType GIFOCLMAOPI)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::MoleMole::AvatarShowSetting*, ::System::Int32, ::MoleMole::Config::EntityType))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_NBLHGPPCAHA_OFFSET))(this, EBAJLBPDEHO, DHJLKHKFJJN, POEGBGEFHLK, GIFOCLMAOPI);
		}

		::System::Void OOCEOEJIEKJ(::System::Boolean LKHIPGPBAJJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINPAGEBG3DMODELCONTROLLER_OOCEOEJIEKJ_OFFSET))(this, LKHIPGPBAJJ);
		}
	};
}
