#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCFJBIOAINF.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"

class GDEMGLNGOAG;
class LIECKJFOJOP;
class MHKPOMEIBAE;
namespace MoleMole { class BuddyCameraConfig; }
namespace MoleMole { class BuddyChangeDepthConfig; }
namespace MoleMole { class BuddyDepthConfig; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole { class UIModificationShop3DModelController_BuddyFadeGroup; }
namespace MoleMole { class UIModificationShop3DModelController_Context; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class BuddyDiyPageCamera; }
namespace MoleMole::Config { class CameraTargetConfig; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }

#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_CBHGLGGLOCF_OFFSET UNITYSDK_OFFSET(0x19E263C0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_CPHEKCMBHFJ_OFFSET UNITYSDK_OFFSET(0x19E24DA0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_EJGIAJPMPNI_OFFSET UNITYSDK_OFFSET(0x19E23F80)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ENJLCPGHEFC_OFFSET UNITYSDK_OFFSET(0x19E23650)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_GETTVSCREEN_OFFSET UNITYSDK_OFFSET(0x19E246E0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_GGPICAPPAOC_OFFSET UNITYSDK_OFFSET(0x19E25D90)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_HJABPINCMHB_OFFSET UNITYSDK_OFFSET(0x19E26070)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_JBNBPPLFCFO_OFFSET UNITYSDK_OFFSET(0x19E264A0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_JENKDCMJGHM_OFFSET UNITYSDK_OFFSET(0x19E24650)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_OIPOJAHELAO_OFFSET UNITYSDK_OFFSET(0x19E25E50)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19E23970)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19E23AC0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19E228A0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19E23A00)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_OPPLJDHDFFD_OFFSET UNITYSDK_OFFSET(0x19E262B0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PGINJDKCEBD_OFFSET UNITYSDK_OFFSET(0x19E26310)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PJDIBMPBFEM_OFFSET UNITYSDK_OFFSET(0x19E251B0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYENTEREDITOREFFECT_OFFSET UNITYSDK_OFFSET(0x19E25A10)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYEXITEDITOREFFECT_OFFSET UNITYSDK_OFFSET(0x19E25A50)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYFIRSTBUDDY_OFFSET UNITYSDK_OFFSET(0x19E24BC0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYSWITCHBUDDY_OFFSET UNITYSDK_OFFSET(0x19E249E0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_REMOVEBUDDY_OFFSET UNITYSDK_OFFSET(0x19E25840)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_RESERGAMEPADCONTROL_OFFSET UNITYSDK_OFFSET(0x19E242E0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_SETBUDDYCAMERACONFIG_OFFSET UNITYSDK_OFFSET(0x19E25220)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_SETCURRENTBUDDY_OFFSET UNITYSDK_OFFSET(0x19E24750)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_TICKGAMEPADCONTROL_OFFSET UNITYSDK_OFFSET(0x19E24220)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x19E24370)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x19E25A90)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x19E25CD0)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x19E25D60)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x19E25D70)
#define MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x19E25D80)

namespace MoleMole
{
	inline static constexpr unsigned int UIModificationShop3DModelController_TypeDefinitionIndex = 88416;

	class UIModificationShop3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		// static const ::System::String* EECHPMONLPE; // 0x0
		// static const ::System::String* CHNFKLKPNNE; // 0x0
		// static const ::System::String* HAOCIIONBFE; // 0x0
		// static const ::System::String* OEBLBFGAOFG; // 0x0
		// static const ::System::String* CCDILCEOOLJ; // 0x0
		// static const ::System::String* IKFKFJIEBCF; // 0x0
		::LIECKJFOJOP* _view; // 0x360
		::MoleMole::UIModificationShop3DModelController_Context* CKBOMHMGDEE; // 0x368
		::System::Boolean CKKKDHOADKJ; // 0x370
		::System::Byte _padding0[0x7];
		::MoleMole::UIModificationShop3DModelController_BuddyFadeGroup* CBDLGDDJINF; // 0x378
		::UnityEngine::Animator* AMBCLOPIDOB; // 0x380
		::System::Single IMKMCOEOGFB; // 0x388
		::System::Boolean DPNBDFJKENA; // 0x38C
		::System::Byte _padding1[0x3];
		::MoleMole::BuddyCameraConfig* BMDAFBOPMJL; // 0x390
		::MHKPOMEIBAE* EDIOCDBAAJA; // 0x398
		::System::String* KNJGPNHHEJF; // 0x3A0
		::System::String* DCHFNPBDLNI; // 0x3A8
		::System::String* IAFCMMMKPHA; // 0x3B0
		::System::String* HBBJJLGPGFB; // 0x3B8
		::System::String* IPDMDOHGDFL; // 0x3C0
		::MoleMole::Config::BuddyDiyPageCamera* DPHFAMAACBN; // 0x3C8
		::MoleMole::Config::CameraTargetConfig* PPAFMKNELGJ; // 0x3D0
		::MoleMole::Config::CameraTargetConfig* ECKKMAGLIBB; // 0x3D8
		::MoleMole::Config::CameraTargetConfig* GFKHBPBKCOM; // 0x3E0
		::UnityEngine::Animation* DIEECMNBLAN; // 0x3E8
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Battle::Entity*>* HCEABAGLIGE; // 0x3F0
		::System::Boolean BEOMHMHLFGB; // 0x3F8
		::System::Byte _padding2[0x3];
		::System::Single LCFHPCDIDDJ; // 0x3FC
		::System::Single GHDKIOFBIAK; // 0x400
		::System::Byte _padding3[0x4];
		::MoleMole::BuddyChangeDepthConfig* DEALDCJGOBF; // 0x408
		::MoleMole::BuddyDepthConfig* AHOGGHNEJMJ; // 0x410
		::System::Boolean HBIFEOAMJLH; // 0x418
		::System::Byte _padding4[0x7];
		::UnityEngine::Rendering::Universal::DepthOfField* OAIFGHPEFCD; // 0x420
		::System::Single ADMNPLPGLNL; // 0x428
		::System::Boolean CDCIMBLAMAN; // 0x42C
		::System::Byte _padding5[0x3];
		::System::Collections::Generic::List_1<::HCFJBIOAINF>* waitFadeActions; // 0x430
		::System::Int32 currentBuddy; // 0x438
		::System::Int32 willRemoveBuddy; // 0x43C
		::System::Boolean KDIMMJJEEDL; // 0x440

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void TickGamePadControl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_TICKGAMEPADCONTROL_OFFSET))(this);
		}

		::System::Void ReserGamePadControl()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_RESERGAMEPADCONTROL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::UnityEngine::GameObject* GetTVScreen()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_GETTVSCREEN_OFFSET))(this);
		}

		::System::Void SetCurrentBuddy(::GDEMGLNGOAG* buddyData, ::System::Boolean isLeft)
		{
			return ((::System::Void(*)(::PVOID, ::GDEMGLNGOAG*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_SETCURRENTBUDDY_OFFSET))(this, buddyData, isLeft);
		}

		::System::Void PlayFirstBuddy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYFIRSTBUDDY_OFFSET))(this);
		}

		::System::Void PlaySwitchBuddy(::System::Boolean isLeft)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYSWITCHBUDDY_OFFSET))(this, isLeft);
		}

		::System::Void SetBuddyCameraConfig(::System::String* key)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_SETBUDDYCAMERACONFIG_OFFSET))(this, key);
		}

		::System::Void RemoveBuddy(::System::Int32 buddyID)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_REMOVEBUDDY_OFFSET))(this, buddyID);
		}

		::System::Void PlayEnterEditorEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYENTEREDITOREFFECT_OFFSET))(this);
		}

		::System::Void PlayExitEditorEffect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PLAYEXITEDITOREFFECT_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void PJDIBMPBFEM(::UnityEngine::Animator* OMAKEFHEICM, ::System::String* MGJHEFEGEMF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PJDIBMPBFEM_OFFSET))(this, OMAKEFHEICM, MGJHEFEGEMF);
		}

		::System::Void GGPICAPPAOC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_GGPICAPPAOC_OFFSET))(this);
		}

		::System::Void JENKDCMJGHM(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_JENKDCMJGHM_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void OPPLJDHDFFD(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_OPPLJDHDFFD_OFFSET))(this, HICIJLFGCNL);
		}

		::System::Void PGINJDKCEBD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_PGINJDKCEBD_OFFSET))(this);
		}

		::System::Void HJABPINCMHB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_HJABPINCMHB_OFFSET))(this);
		}

		::System::Void EJGIAJPMPNI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_EJGIAJPMPNI_OFFSET))(this);
		}

		::System::Void CBHGLGGLOCF(::System::EventArgs* HICIJLFGCNL)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_CBHGLGGLOCF_OFFSET))(this, HICIJLFGCNL);
		}

		::UnityEngine::Animator* CPHEKCMBHFJ(::GDEMGLNGOAG* AGGLLBEHOOB)
		{
			return ((::UnityEngine::Animator*(*)(::PVOID, ::GDEMGLNGOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_CPHEKCMBHFJ_OFFSET))(this, AGGLLBEHOOB);
		}

		::System::Void OIPOJAHELAO(::System::Single JIFKLPMPILA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_OIPOJAHELAO_OFFSET))(this, JIFKLPMPILA);
		}

		::System::Void ENJLCPGHEFC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_ENJLCPGHEFC_OFFSET))(this);
		}

		::MoleMole::Battle::Entity* JBNBPPLFCFO(::GDEMGLNGOAG* AGGLLBEHOOB)
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID, ::GDEMGLNGOAG*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMODIFICATIONSHOP3DMODELCONTROLLER_JBNBPPLFCFO_OFFSET))(this, AGGLLBEHOOB);
		}
	};
}
