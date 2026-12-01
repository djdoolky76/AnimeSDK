#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKJFGCABNLJ.h"
#include "unitysdk/MoleMole/UIBase3DModelController.h"
#include "unitysdk/Foundation/AssetPath.h"

class KGEJMNDNBOD;
namespace MoleMole { class ScreenPlayer; }
namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIControllerContextBase; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CHANGESHOWBUDDY_OFFSET UNITYSDK_OFFSET(0x18AAD450)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CLEARBUDDYCACHE_OFFSET UNITYSDK_OFFSET(0x18AACFC0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CMKDPCCGJGB_OFFSET UNITYSDK_OFFSET(0x18AACF60)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_FDFOMCHODOM_OFFSET UNITYSDK_OFFSET(0x18AAED10)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_FNFEAHHFLBI_OFFSET UNITYSDK_OFFSET(0x18AAC040)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_GET_ALLOWASSETPROXYUNLOADRES_OFFSET UNITYSDK_OFFSET(0x18AAD430)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_GET_ISCHANGING_OFFSET UNITYSDK_OFFSET(0x18AAD440)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_HIDEBUDDY_OFFSET UNITYSDK_OFFSET(0x18AAE670)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_IIDNMONBFPN_OFFSET UNITYSDK_OFFSET(0x18AAC740)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_LMBLGNDKDIA_OFFSET UNITYSDK_OFFSET(0x18AAC330)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18AABE20)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18AACEA0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18AABCC0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18AABD70)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PKIEPLKFKLN_OFFSET UNITYSDK_OFFSET(0x18AAE0E0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYFADEIN_OFFSET UNITYSDK_OFFSET(0x18AABEB0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYMANUFACTUREANI_OFFSET UNITYSDK_OFFSET(0x18AAC430)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYSTAGEUPANI_OFFSET UNITYSDK_OFFSET(0x18AACB10)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYSWITCHANIMATION_OFFSET UNITYSDK_OFFSET(0x18AAC0E0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x18AACDD0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x18AAEBE0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x18AAEB20)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET UNITYSDK_OFFSET(0x18AAEC50)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET UNITYSDK_OFFSET(0x18AAECE0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET UNITYSDK_OFFSET(0x18AAECF0)
#define MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET UNITYSDK_OFFSET(0x18AAED00)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABAutoBattleBase3DModelController_TypeDefinitionIndex = 56386;

	class UIRABAutoBattleBase3DModelController : public ::MoleMole::UIBase3DModelController
	{
	public:
		static ::System::String** StaticGet_Switch_Out_Left()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRABAutoBattleBase3DModelController_TypeDefinitionIndex)->GetStaticField(0x47520);
		}
		static ::System::String** StaticGet_Switch_In_Right()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRABAutoBattleBase3DModelController_TypeDefinitionIndex)->GetStaticField(0x47528);
		}
		static ::System::String** StaticGet_Switch_Out_Right()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRABAutoBattleBase3DModelController_TypeDefinitionIndex)->GetStaticField(0x47530);
		}
		static ::System::String** StaticGet_Switch_In_Left()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UIRABAutoBattleBase3DModelController_TypeDefinitionIndex)->GetStaticField(0x47538);
		}
		// static const ::System::Int32 JKLAPMBHIBG = 0x3; // 0x0
		// static const ::System::Int32 JCMAJOEAGFO = 0x2; // 0x0
		// static const ::System::Int32 GDEGLDNIALP = 0x1; // 0x0
		// static const ::System::String* OCNLPBOPDDB; // 0x0
		// static const ::System::String* FELGEMCEPCB; // 0x0
		// static const ::System::String* DEPEPMAGOLK; // 0x0
		// static const ::System::String* HOCJIPAIOBM; // 0x0
		// static const ::System::String* AHBIOOKHBPF; // 0x0
		// static const ::System::String* FOHMGNNJJCO; // 0x0
		// static const ::System::String* OBPBCAMGMOO; // 0x0
		// static const ::System::String* MAMNBOMHIBH; // 0x0
		// static const ::System::String* EJLLOFCMKDP; // 0x0
		// static const ::System::String* BDDAIFCELLL; // 0x0
		// static const ::System::String* FGGAKGKOMHC; // 0x0
		::KGEJMNDNBOD* _view; // 0x360
		::MoleMole::ScreenPlayer* OGJKGEEFMCP; // 0x368
		::System::Collections::Generic::List_1<::System::Object*>* OMMHFNEBKEB; // 0x370
		::System::Int32 OMHCKJJGPNI; // 0x378
		::System::Int32 ABNJLAMMACO; // 0x37C
		::MoleMole::Battle::Entity* GMBJOCFGICF; // 0x380
		::System::Boolean KMGFNJIKHBJ; // 0x388

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER__CCTOR_OFFSET))();
		}

		::System::Void OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIINIT_OFFSET))(this);
		}

		::System::Void OnUIOpen(::MoleMole::UIControllerContextBase* openCtrlContext)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIOPEN_OFFSET))(this, openCtrlContext);
		}

		::System::Void OnCreateView(::MoleMole::UIControlReference* controlReference)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONCREATEVIEW_OFFSET))(this, controlReference);
		}

		::System::Void PlayFadeIn(::LKJFGCABNLJ pageType, ::System::Boolean withAni)
		{
			return ((::System::Void(*)(::PVOID, ::LKJFGCABNLJ, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYFADEIN_OFFSET))(this, pageType, withAni);
		}

		::System::Void PlaySwitchAnimation(::LKJFGCABNLJ fromPage, ::LKJFGCABNLJ toPage, ::System::Action* nextUIOpenAction)
		{
			return ((::System::Void(*)(::PVOID, ::LKJFGCABNLJ, ::LKJFGCABNLJ, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYSWITCHANIMATION_OFFSET))(this, fromPage, toPage, nextUIOpenAction);
		}

		::System::Void PlayManufactureAni(::System::Int32 maxRarity, ::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYMANUFACTUREANI_OFFSET))(this, maxRarity, onComplete);
		}

		::System::Void PlayStageUpAni(::System::Action* onComplete)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PLAYSTAGEUPANI_OFFSET))(this, onComplete);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_UPDATE_OFFSET))(this);
		}

		::System::Void OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_ONUIDESTROY_OFFSET))(this);
		}

		::System::Boolean get_AllowAssetProxyUnloadRes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_GET_ALLOWASSETPROXYUNLOADRES_OFFSET))(this);
		}

		::System::Boolean get_IsChanging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_GET_ISCHANGING_OFFSET))(this);
		}

		::System::Void ChangeShowBuddy(::System::Int32 buddyUIConfigId, ::System::Int32 buddyIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CHANGESHOWBUDDY_OFFSET))(this, buddyUIConfigId, buddyIndex);
		}

		::System::Void HideBuddy(::System::Boolean anim)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_HIDEBUDDY_OFFSET))(this, anim);
		}

		::System::Void ClearBuddyCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CLEARBUDDYCACHE_OFFSET))(this);
		}

		::System::Void __base_OnCreateView(::MoleMole::UIControlReference* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControlReference*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONCREATEVIEW_OFFSET))(this, P0);
		}

		::System::Void __base_OnUIDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnUIInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIINIT_OFFSET))(this);
		}

		::System::Void __base_OnUIOpen(::MoleMole::UIControllerContextBase* P0)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIControllerContextBase*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER___BASE_ONUIOPEN_OFFSET))(this, P0);
		}

		::System::Void IIDNMONBFPN(::System::Int32 KEBFGNFHFOF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_IIDNMONBFPN_OFFSET))(this, KEBFGNFHFOF);
		}

		::System::Void CMKDPCCGJGB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_CMKDPCCGJGB_OFFSET))(this);
		}

		::System::String* LMBLGNDKDIA(::LKJFGCABNLJ EAFEKBNBPLH, ::LKJFGCABNLJ KKKMPPAEOBK)
		{
			return ((::System::String*(*)(::PVOID, ::LKJFGCABNLJ, ::LKJFGCABNLJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_LMBLGNDKDIA_OFFSET))(this, EAFEKBNBPLH, KKKMPPAEOBK);
		}

		::System::Void FDFOMCHODOM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_FDFOMCHODOM_OFFSET))(this);
		}

		::System::String* FNFEAHHFLBI(::LKJFGCABNLJ OBNNFBBENHA)
		{
			return ((::System::String*(*)(::PVOID, ::LKJFGCABNLJ))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_FNFEAHHFLBI_OFFSET))(this, OBNNFBBENHA);
		}

		::System::Void PKIEPLKFKLN(::Foundation::AssetPath GFHIGMFALEB, ::UnityEngine::GameObject* HFPALBLPPOO, ::System::Boolean COHLPCOFOGE)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABAUTOBATTLEBASE3DMODELCONTROLLER_PKIEPLKFKLN_OFFSET))(this, GFHIGMFALEB, HFPALBLPPOO, COHLPCOFOGE);
		}
	};
}
