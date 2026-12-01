#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/WorldPhaseSwitcher_JEBIADBLBNC.h"
#include "unitysdk/MonoOverlaySpaceSceneObjectProxy_TargetState.h"
#include "unitysdk/UnityEngine/Rendering/ShadowCastingMode.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class MonoOverlaySpaceSceneObjectProxy;
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class Renderer; }

#define MOLEMOLE_WORLDPHASESWITCHER_ADD_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14FC3650)
#define MOLEMOLE_WORLDPHASESWITCHER_APPLY_OFFSET UNITYSDK_OFFSET(0x14FC37A0)
#define MOLEMOLE_WORLDPHASESWITCHER_BODAOAAEAGO_OFFSET UNITYSDK_OFFSET(0x14FC5070)
#define MOLEMOLE_WORLDPHASESWITCHER_EINPAFDNKKO_OFFSET UNITYSDK_OFFSET(0x14FC5190)
#define MOLEMOLE_WORLDPHASESWITCHER_GET_BIAOWORLDPRIMARY_OFFSET UNITYSDK_OFFSET(0x14FC2EA0)
#define MOLEMOLE_WORLDPHASESWITCHER_GET_OVERLAYON_OFFSET UNITYSDK_OFFSET(0x14FC2EB0)
#define MOLEMOLE_WORLDPHASESWITCHER_GGBDBBJDLOK_OFFSET UNITYSDK_OFFSET(0x14FC4ED0)
#define MOLEMOLE_WORLDPHASESWITCHER_HDFPKHAMFMI_OFFSET UNITYSDK_OFFSET(0x14FC4300)
#define MOLEMOLE_WORLDPHASESWITCHER_HNEGDOBMNAG_OFFSET UNITYSDK_OFFSET(0x14FC44A0)
#define MOLEMOLE_WORLDPHASESWITCHER_ILOMHKBLHIG_OFFSET UNITYSDK_OFFSET(0x14FC4F50)
#define MOLEMOLE_WORLDPHASESWITCHER_JEMKIPDDBND_OFFSET UNITYSDK_OFFSET(0x14FC50F0)
#define MOLEMOLE_WORLDPHASESWITCHER_JGAOBMEPEBJ_OFFSET UNITYSDK_OFFSET(0x14FC5100)
#define MOLEMOLE_WORLDPHASESWITCHER_KEMNEKIMOBG_OFFSET UNITYSDK_OFFSET(0x14FC4B50)
#define MOLEMOLE_WORLDPHASESWITCHER_MDGEKKIKHJF_OFFSET UNITYSDK_OFFSET(0x14FC4140)
#define MOLEMOLE_WORLDPHASESWITCHER_MDOGFNJELPE_OFFSET UNITYSDK_OFFSET(0x14FC4FF0)
#define MOLEMOLE_WORLDPHASESWITCHER_NEOJGLCNICP_OFFSET UNITYSDK_OFFSET(0x14FC3AC0)
#define MOLEMOLE_WORLDPHASESWITCHER_NNDOHEBKNAN_OFFSET UNITYSDK_OFFSET(0x14FC4FE0)
#define MOLEMOLE_WORLDPHASESWITCHER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14FC3400)
#define MOLEMOLE_WORLDPHASESWITCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14FC2EC0)
#define MOLEMOLE_WORLDPHASESWITCHER_PAKCGHALIJM_OFFSET UNITYSDK_OFFSET(0x14FC4D70)
#define MOLEMOLE_WORLDPHASESWITCHER_REMOVE_ONSTATECHANGED_OFFSET UNITYSDK_OFFSET(0x14FC36D0)
#define MOLEMOLE_WORLDPHASESWITCHER_SWITCHOVERLAY_OFFSET UNITYSDK_OFFSET(0x14FC3A70)
#define MOLEMOLE_WORLDPHASESWITCHER_SWITCHVISIBILITY_1_OFFSET UNITYSDK_OFFSET(0x14FC3380)
#define MOLEMOLE_WORLDPHASESWITCHER_SWITCHVISIBILITY_OFFSET UNITYSDK_OFFSET(0x14FC3750)
#define MOLEMOLE_WORLDPHASESWITCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14FC4E10)
#define MOLEMOLE_WORLDPHASESWITCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x14FC4DB0)

namespace MoleMole
{
	inline static constexpr unsigned int WorldPhaseSwitcher_TypeDefinitionIndex = 56131;

	class WorldPhaseSwitcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::UnityEngine::Rendering::ShadowCastingMode>** StaticGet_EJACAJOOJDC()
		{
			return (::System::Collections::Generic::Dictionary_2<::UnityEngine::Renderer*, ::UnityEngine::Rendering::ShadowCastingMode>**)Il2CppClass::FromTypeDefinitionIndex(WorldPhaseSwitcher_TypeDefinitionIndex)->GetStaticField(0x4E600);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_CIAOLCFGEJH()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(WorldPhaseSwitcher_TypeDefinitionIndex)->GetStaticField(0x4E608);
		}
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_GLJFNBJPNCE()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(WorldPhaseSwitcher_TypeDefinitionIndex)->GetStaticField(0x4E610);
		}
		static ::System::Int32* StaticGet_BJBNLJGPCBJ()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(WorldPhaseSwitcher_TypeDefinitionIndex)->GetStaticField(0x13080);
		}
		static ::System::Int32* StaticGet_AACLKMBFAKG()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(WorldPhaseSwitcher_TypeDefinitionIndex)->GetStaticField(0x13084);
		}
		// static const ::System::UInt32 AFJMAGODLHP = 0x1; // 0x0
		// static const ::System::UInt32 JBMPLOFNLKN = 0x2; // 0x0
		// static const ::System::UInt32 AELLOEBKBGC = 0x200; // 0x0
		// static const ::System::String* IMLKEANMCLD; // 0x0
		::Il2CppArray<::UnityEngine::GameObject*>* innerWorldRoots; // 0x18
		::Il2CppArray<::UnityEngine::GameObject*>* outerWorldRoots; // 0x20
		::Il2CppArray<::UnityEngine::GameObject*>* innerFxObjects; // 0x28
		::Il2CppArray<::UnityEngine::GameObject*>* outerFxObjects; // 0x30
		::Il2CppArray<::UnityEngine::GameObject*>* overlayFxBiaoLeftObjects; // 0x38
		::Il2CppArray<::UnityEngine::GameObject*>* overlayFxLiLeftObjects; // 0x40
		::Il2CppArray<::MonoOverlaySpaceSceneObjectProxy*>* innerProxies; // 0x48
		::Il2CppArray<::MonoOverlaySpaceSceneObjectProxy*>* outerProxies; // 0x50
		::System::Boolean planeClipPartition; // 0x58
		::System::Byte _padding0[0x3];
		::MonoOverlaySpaceSceneObjectProxy_TargetState baseOverlayState; // 0x5C
		::System::String* Key; // 0x60
		::System::Boolean _OKLIOMAFOED_k__BackingField; // 0x68
		::System::Boolean _KGGGGLLKJAE_k__BackingField; // 0x69
		::System::Byte _padding1[0x6];
		::System::Action* AKAOELNPFBB; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER__CCTOR_OFFSET))();
		}

		::System::Boolean get_BiaoWorldPrimary()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_GET_BIAOWORLDPRIMARY_OFFSET))(this);
		}

		::System::Boolean get_OverlayOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_GET_OVERLAYON_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_ONDISABLE_OFFSET))(this);
		}

		::System::Void add_OnStateChanged(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_ADD_ONSTATECHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void remove_OnStateChanged(::System::Action* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_REMOVE_ONSTATECHANGED_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void SwitchVisibility(::System::Boolean GKBOPBLHLEP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_SWITCHVISIBILITY_OFFSET))(this, GKBOPBLHLEP);
		}

		::System::Void SwitchVisibility_1(::System::Int32 CJNGKKPEONE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_SWITCHVISIBILITY_1_OFFSET))(this, CJNGKKPEONE);
		}

		::System::Void SwitchOverlay(::System::Boolean FPHEAEOBMKC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_SWITCHOVERLAY_OFFSET))(this, FPHEAEOBMKC);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_APPLY_OFFSET))(this);
		}

		::System::Void GGBDBBJDLOK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_GGBDBBJDLOK_OFFSET))(this);
		}

		::System::Void ILOMHKBLHIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_ILOMHKBLHIG_OFFSET))(this);
		}

		static ::System::Void HNEGDOBMNAG(::Il2CppArray<::UnityEngine::GameObject*>* IHJDANHEKHA, ::MoleMole::WorldPhaseSwitcher_JEBIADBLBNC GKAFKHKAPKJ)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::MoleMole::WorldPhaseSwitcher_JEBIADBLBNC))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_HNEGDOBMNAG_OFFSET))(IHJDANHEKHA, GKAFKHKAPKJ);
		}

		::System::Void NNDOHEBKNAN(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_NNDOHEBKNAN_OFFSET))(this, HNKPIJBBEMN);
		}

		static ::System::Void KEMNEKIMOBG(::System::Boolean KFDFJNHFFPP)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_KEMNEKIMOBG_OFFSET))(KFDFJNHFFPP);
		}

		static ::System::Void HDFPKHAMFMI(::Il2CppArray<::MonoOverlaySpaceSceneObjectProxy*>* IJIMBPACCME, ::MonoOverlaySpaceSceneObjectProxy_TargetState BAOFJNDGGCL)
		{
			return ((::System::Void(*)(::Il2CppArray<::MonoOverlaySpaceSceneObjectProxy*>*, ::MonoOverlaySpaceSceneObjectProxy_TargetState))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_HDFPKHAMFMI_OFFSET))(IJIMBPACCME, BAOFJNDGGCL);
		}

		::System::Void MDOGFNJELPE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_MDOGFNJELPE_OFFSET))(this);
		}

		::System::Void BODAOAAEAGO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_BODAOAAEAGO_OFFSET))(this);
		}

		static ::System::Void MDGEKKIKHJF(::Il2CppArray<::UnityEngine::GameObject*>* LCHLMJKGAJC, ::System::Boolean HFNJIODCBFM)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_MDGEKKIKHJF_OFFSET))(LCHLMJKGAJC, HFNJIODCBFM);
		}

		static ::System::Void NEOJGLCNICP(::Il2CppArray<::UnityEngine::GameObject*>* IHJDANHEKHA, ::System::UInt32 ECGJLIKEBJH, ::System::Boolean CMEDAKHBLFE)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::GameObject*>*, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_NEOJGLCNICP_OFFSET))(IHJDANHEKHA, ECGJLIKEBJH, CMEDAKHBLFE);
		}

		::System::Void JEMKIPDDBND(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_JEMKIPDDBND_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void PAKCGHALIJM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_PAKCGHALIJM_OFFSET))(this);
		}

		::System::Void JGAOBMEPEBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_JGAOBMEPEBJ_OFFSET))(this);
		}

		::System::Void EINPAFDNKKO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_WORLDPHASESWITCHER_EINPAFDNKKO_OFFSET))(this);
		}
	};
}
