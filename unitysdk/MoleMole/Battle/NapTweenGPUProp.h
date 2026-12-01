#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/NapTweenGPUProp_BGECOKBJNCI.h"
#include "unitysdk/MoleMole/Battle/NapTweenPropEligibility_PKBNGDPDNIP.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MoleMole/Battle/NapTweenPropEvaluator_BECGLHIGLHP.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace MoleMole::Battle { class NapCurvyGPUProp; }
namespace MoleMole::Battle { class NapTweenPropEvaluator; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class MaterialPropertyBlock; }
namespace UnityEngine { class MeshRenderer; }

#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ACTIVATE_OFFSET UNITYSDK_OFFSET(0xDD235B0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_AODJJJKJMMC_OFFSET UNITYSDK_OFFSET(0xDD279E0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_CLOKDOMPCMN_OFFSET UNITYSDK_OFFSET(0xDD29CC0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DEACTIVATE_OFFSET UNITYSDK_OFFSET(0xDD243D0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DEPENDSON_OFFSET UNITYSDK_OFFSET(0xDD22F90)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DNGACEGJGAA_OFFSET UNITYSDK_OFFSET(0xDD25A70)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_EDEALLLKBAJ_OFFSET UNITYSDK_OFFSET(0xDD29B90)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_FDEJKKEEFFO_OFFSET UNITYSDK_OFFSET(0xDD280D0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0xDD22C20)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_CLOCKSELECTOR_OFFSET UNITYSDK_OFFSET(0xDD231A0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_DEPENDENCYLOST_OFFSET UNITYSDK_OFFSET(0xDD22E10)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_GPUDRIVEN_OFFSET UNITYSDK_OFFSET(0xDD22DF0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_PARENTPROP_OFFSET UNITYSDK_OFFSET(0xDD22E00)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_RENDERERS_OFFSET UNITYSDK_OFFSET(0xDD231B0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xDD22DE0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_STARTCLOCK_OFFSET UNITYSDK_OFFSET(0xDD23180)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_TIMESCALE_OFFSET UNITYSDK_OFFSET(0xDD23190)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IDLOIPHLJFA_OFFSET UNITYSDK_OFFSET(0xDD29C20)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IGHDCFJEJPC_OFFSET UNITYSDK_OFFSET(0xDD26FF0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_MIOFDNHBMCF_OFFSET UNITYSDK_OFFSET(0xDD256B0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_MPFGFHJMAIH_OFFSET UNITYSDK_OFFSET(0xDD2A390)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NFNCHMLMKOA_OFFSET UNITYSDK_OFFSET(0xDD29870)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NMCEMLAFNPG_OFFSET UNITYSDK_OFFSET(0xDD274F0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NMKBAMBIINA_OFFSET UNITYSDK_OFFSET(0xDD2A7F0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_OILMGFFFDKB_OFFSET UNITYSDK_OFFSET(0xDD258F0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_OLACLNDEECM_OFFSET UNITYSDK_OFFSET(0xDD24260)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDD24330)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ONENABLE_OFFSET UNITYSDK_OFFSET(0xDD231C0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_PCCCJJLODFG_OFFSET UNITYSDK_OFFSET(0xDD26540)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_RESETSTATICS_OFFSET UNITYSDK_OFFSET(0xDD281C0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP_SHADOWEDRENDERERS_OFFSET UNITYSDK_OFFSET(0xDD27D20)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP__CCTOR_OFFSET UNITYSDK_OFFSET(0xDD282B0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUPROP__CTOR_OFFSET UNITYSDK_OFFSET(0xDD28240)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenGPUProp_TypeDefinitionIndex = 100807;

	class NapTweenGPUProp : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::MaterialPropertyBlock** StaticGet_KDNLOALEMCJ()
		{
			return (::UnityEngine::MaterialPropertyBlock**)Il2CppClass::FromTypeDefinitionIndex(NapTweenGPUProp_TypeDefinitionIndex)->GetStaticField(0x56A60);
		}
		static ::System::Boolean* StaticGet_DCBMJNHGCNF()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(NapTweenGPUProp_TypeDefinitionIndex)->GetStaticField(0x163E0);
		}
		static ::System::Int32* StaticGet_IDBJDNHHHNK()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NapTweenGPUProp_TypeDefinitionIndex)->GetStaticField(0x163E4);
		}
		// static const ::System::String* ShaderKeyword; // 0x0
		// static const ::System::Int32 BMHAEJBNNBG = 0x258; // 0x0
		::System::Single boundsPadding; // 0x18
		::System::Boolean disableOcclusionWhenBoundsHuge; // 0x1C
		::System::Byte _padding0[0x3];
		::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH; // 0x20
		::Il2CppArray<::UnityEngine::MeshRenderer*>* GGDALJNCDKN; // 0x28
		::MoleMole::Battle::NapTweenGPUProp* AKEOMAINAPH; // 0x30
		::MoleMole::Battle::NapCurvyGPUProp* PCCNEJAHPDN; // 0x38
		::System::Int32 KOHODCIHOCM; // 0x40
		::System::Boolean BLGLIAGFPAM; // 0x44
		::System::Boolean IKOEILMCOID; // 0x45
		::System::Byte _padding1[0x2];
		::UnityEngine::Coroutine* PBAAMBLLMIA; // 0x48
		::System::Boolean FAOPNCEOBBM; // 0x50
		::System::Byte _padding2[0x3];
		::System::Int32 BCIEKIKFJAO; // 0x54
		::System::Single KAHLNIIOIEM; // 0x58
		::System::Single LKDCMDOAAHG; // 0x5C
		::Il2CppArray<::UnityEngine::Vector3>* FDLPAJFHGOP; // 0x60
		::Il2CppArray<::System::Boolean>* JFFCFDOAIHN; // 0x68
		::Il2CppArray<::System::Boolean>* JNNPHDJFGOE; // 0x70
		::System::Single INCJNFOIOBH; // 0x78
		::System::Single OOKJNCDHEFL; // 0x7C
		::MoleMole::Battle::NapTweenGPUProp_BGECOKBJNCI DJHBJLPPJKL; // 0x80
		::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP CNGAEGELHIE; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP__CCTOR_OFFSET))();
		}

		::DG::Tweening::DOTweenAnimation* get_Animation()
		{
			return ((::DG::Tweening::DOTweenAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_ANIMATION_OFFSET))(this);
		}

		::System::Int32 get_Slot()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_SLOT_OFFSET))(this);
		}

		::System::Boolean get_GpuDriven()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_GPUDRIVEN_OFFSET))(this);
		}

		::MoleMole::Battle::NapTweenGPUProp* get_ParentProp()
		{
			return ((::MoleMole::Battle::NapTweenGPUProp*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_PARENTPROP_OFFSET))(this);
		}

		::System::Boolean get_DependencyLost()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_DEPENDENCYLOST_OFFSET))(this);
		}

		::System::Boolean DependsOn(::MoleMole::Battle::NapCurvyGPUProp* JDHMCDAGLFI)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::NapCurvyGPUProp*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DEPENDSON_OFFSET))(this, JDHMCDAGLFI);
		}

		::System::Single get_StartClock()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_STARTCLOCK_OFFSET))(this);
		}

		::System::Single get_TimeScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_TIMESCALE_OFFSET))(this);
		}

		::System::Int32 get_ClockSelector()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_CLOCKSELECTOR_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::MeshRenderer*>* get_Renderers()
		{
			return ((::Il2CppArray<::UnityEngine::MeshRenderer*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_GET_RENDERERS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ONDISABLE_OFFSET))(this);
		}

		::System::Void Activate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_ACTIVATE_OFFSET))(this);
		}

		::System::Void Deactivate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DEACTIVATE_OFFSET))(this);
		}

		::System::Int32 ShadowedRenderers()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_SHADOWEDRENDERERS_OFFSET))(this);
		}

		static ::System::Void ResetStatics()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_RESETSTATICS_OFFSET))();
		}

		static ::UnityEngine::MaterialPropertyBlock* FDEJKKEEFFO()
		{
			return ((::UnityEngine::MaterialPropertyBlock*(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_FDEJKKEEFFO_OFFSET))();
		}

		::System::Boolean PCCCJJLODFG(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO, ::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP JEPEBOANLLG, ::MoleMole::Battle::NapTweenPropEvaluator* HCOPMEDCJGO)
		{
			return ((::System::Boolean(*)(::PVOID, ::DG::Tweening::DOTweenAnimation*, ::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP, ::MoleMole::Battle::NapTweenPropEvaluator*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_PCCCJJLODFG_OFFSET))(this, PCFDCCAFEGO, JEPEBOANLLG, HCOPMEDCJGO);
		}

		static ::System::Single IDLOIPHLJFA(::System::Single DFLEGMJLPFE, ::System::Single GCLGPANBPLF, ::System::Single GCEIEJJHKGD)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IDLOIPHLJFA_OFFSET))(DFLEGMJLPFE, GCLGPANBPLF, GCEIEJJHKGD);
		}

		static ::UnityEngine::Vector4 CLOKDOMPCMN(::UnityEngine::Quaternion DGLDPDOBKLN)
		{
			return ((::UnityEngine::Vector4(*)(::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_CLOKDOMPCMN_OFFSET))(DGLDPDOBKLN);
		}

		::System::Void OLACLNDEECM(::System::Single EDFBAOHGMOB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_OLACLNDEECM_OFFSET))(this, EDFBAOHGMOB);
		}

		::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP DNGACEGJGAA(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO, ::MoleMole::Battle::NapTweenPropEvaluator* HCOPMEDCJGO)
		{
			return ((::MoleMole::Battle::NapTweenPropEvaluator_BECGLHIGLHP(*)(::PVOID, ::DG::Tweening::DOTweenAnimation*, ::MoleMole::Battle::NapTweenPropEvaluator*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_DNGACEGJGAA_OFFSET))(this, PCFDCCAFEGO, HCOPMEDCJGO);
		}

		::System::Void IGHDCFJEJPC(::MoleMole::Battle::NapTweenPropEvaluator* HCOPMEDCJGO)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::NapTweenPropEvaluator*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_IGHDCFJEJPC_OFFSET))(this, HCOPMEDCJGO);
		}

		::System::Boolean MPFGFHJMAIH()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_MPFGFHJMAIH_OFFSET))(this);
		}

		::System::Void AODJJJKJMMC()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_AODJJJKJMMC_OFFSET))(this);
		}

		static ::System::Single EDEALLLKBAJ(::UnityEngine::Vector3 AKLAEOEOGOH, ::UnityEngine::Vector3 NHMAGAIEOOO)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_EDEALLLKBAJ_OFFSET))(AKLAEOEOGOH, NHMAGAIEOOO);
		}

		::System::Void MIOFDNHBMCF(::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_MIOFDNHBMCF_OFFSET))(this, PHMDHAPANBN);
		}

		::System::Single NFNCHMLMKOA(::UnityEngine::Vector3 BLBCOPPEGPJ, ::System::Single ANOCOKLJFBB)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NFNCHMLMKOA_OFFSET))(this, BLBCOPPEGPJ, ANOCOKLJFBB);
		}

		::System::Void NMCEMLAFNPG(::System::Int32 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NMCEMLAFNPG_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void OILMGFFFDKB(::MoleMole::Battle::NapTweenGPUProp_BGECOKBJNCI BBLOKBGOPLF)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::NapTweenGPUProp_BGECOKBJNCI))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_OILMGFFFDKB_OFFSET))(this, BBLOKBGOPLF);
		}

		::System::Collections::IEnumerator* NMKBAMBIINA()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUPROP_NMKBAMBIINA_OFFSET))(this);
		}
	};
}
