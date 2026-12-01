#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class GHOCCNHJKKP_PDBLGJBHFIN;
namespace MoleMole { class BladeIllusionNPCDisplayConfig; }
namespace RootMotion::FinalIK { class LookController; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ParticleSystem; }

#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_AWAKE_OFFSET UNITYSDK_OFFSET(0x147D7910)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_BECFPJGGAGM_OFFSET UNITYSDK_OFFSET(0x147D92C0)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_DDCBIONGCKA_OFFSET UNITYSDK_OFFSET(0x147D8710)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_DEPOGKDBFJE_OFFSET UNITYSDK_OFFSET(0x147D8F20)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_FLKDBMPKCIK_OFFSET UNITYSDK_OFFSET(0x147D7A80)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_HIDE_OFFSET UNITYSDK_OFFSET(0x147D8850)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_INITCONFIG_OFFSET UNITYSDK_OFFSET(0x147D7FE0)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x147D8910)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_LPLDAJJOMKJ_OFFSET UNITYSDK_OFFSET(0x147D9630)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_OEBMALHMDPJ_OFFSET UNITYSDK_OFFSET(0x147D8A50)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x147D8D20)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x147D8B50)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONSHOW_OFFSET UNITYSDK_OFFSET(0x147D8040)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_PPNHPCINFGH_OFFSET UNITYSDK_OFFSET(0x147D87B0)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x147D8EC0)
#define MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x147D8E70)

namespace MoleMole::FlowCanvas::Nodes
{
	inline static constexpr unsigned int MonoBladeIllusionNPC_TypeDefinitionIndex = 83209;

	class MonoBladeIllusionNPC : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Int32* StaticGet_AEBONEFJEOH()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBladeIllusionNPC_TypeDefinitionIndex)->GetStaticField(0x14470);
		}
		static ::System::Int32* StaticGet_AFCGEGCMACO()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBladeIllusionNPC_TypeDefinitionIndex)->GetStaticField(0x14474);
		}
		static ::System::Int32* StaticGet_OEEKOGJBEPD()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MonoBladeIllusionNPC_TypeDefinitionIndex)->GetStaticField(0x14478);
		}
		::UnityEngine::ParticleSystem* JEHMNEKJLPJ; // 0x18
		::RootMotion::FinalIK::LookController* DLLNADCNDFK; // 0x20
		::Il2CppArray<::UnityEngine::Material*>* FICGKCGJMNP; // 0x28
		::UnityEngine::Animator* BCMOKKOLMGA; // 0x30
		::MoleMole::BladeIllusionNPCDisplayConfig* JHGIBLBPCCG; // 0x38
		::System::Boolean DBIKOKAFBHN; // 0x40
		::System::Boolean KCPOHKGIOPC; // 0x41
		::System::Byte _padding0[0x2];
		::System::Single FPOAGFJPBNJ; // 0x44
		::System::Boolean PMADBGMINME; // 0x48
		::System::Byte _padding1[0x3];
		::System::Single KHBFICNICEO; // 0x4C
		::GHOCCNHJKKP_PDBLGJBHFIN* HDPHFNEKNMB; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC__CCTOR_OFFSET))();
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_AWAKE_OFFSET))(this);
		}

		::System::Void InitConfig(::MoleMole::BladeIllusionNPCDisplayConfig* HBJOMBHDEDL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::BladeIllusionNPCDisplayConfig*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_INITCONFIG_OFFSET))(this, HBJOMBHDEDL);
		}

		::System::Void OnShow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONSHOW_OFFSET))(this);
		}

		::System::Void Hide(::GHOCCNHJKKP_PDBLGJBHFIN* FJBECLCODCA)
		{
			return ((::System::Void(*)(::PVOID, ::GHOCCNHJKKP_PDBLGJBHFIN*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_HIDE_OFFSET))(this, FJBECLCODCA);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void DEPOGKDBFJE(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_DEPOGKDBFJE_OFFSET))(HCAFNNCCBEP);
		}

		static ::System::Void BECFPJGGAGM(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_BECFPJGGAGM_OFFSET))(HCAFNNCCBEP);
		}

		::System::Void OEBMALHMDPJ(::System::Single MNDLGJBACCI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_OEBMALHMDPJ_OFFSET))(this, MNDLGJBACCI);
		}

		static ::System::Void LPLDAJJOMKJ(::System::Single MNDLGJBACCI, ::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Void(*)(::System::Single, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_LPLDAJJOMKJ_OFFSET))(MNDLGJBACCI, HCAFNNCCBEP);
		}

		static ::System::Void PPNHPCINFGH(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_PPNHPCINFGH_OFFSET))(HCAFNNCCBEP);
		}

		::System::Void FLKDBMPKCIK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_FLKDBMPKCIK_OFFSET))(this);
		}

		static ::System::Void DDCBIONGCKA(::UnityEngine::Material* HCAFNNCCBEP)
		{
			return ((::System::Void(*)(::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MOLEMOLE_FLOWCANVAS_NODES_MONOBLADEILLUSIONNPC_DDCBIONGCKA_OFFSET))(HCAFNNCCBEP);
		}
	};
}
