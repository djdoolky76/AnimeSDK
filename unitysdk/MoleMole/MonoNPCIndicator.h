#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoScript/TimePeriodType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/MoleMole/MonoNPCIndicator_BFNHBFOICDJ.h"
#include "unitysdk/MoleMole/MonoNPCIndicator_CIKLIHPPBME.h"

class FCJGEEGPFAC;
class MonoNPCCrowdPlatModelComponent;
namespace MoleMole { class MonoNPCIndicator_PNBKAELEEGJ; }
namespace MoleMole::Battle { class Entity; }
namespace NPCCrowd { class NPCPathGraphManager; }
namespace NPCCrowd::AI { class PopulationRuntime; }
namespace NPCCrowd::AI { class SpawnPointConfig; }
namespace NPCCrowd::AI { class SpawnPointGroup; }
namespace NPCCrowd::Animation { class NPCCrowdAnimationInstancerRuntimeData; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text { class StringBuilder; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine::UI { class Text; }

#define MOLEMOLE_MONONPCINDICATOR_ABPOACIOIBJ_OFFSET UNITYSDK_OFFSET(0x14800DB0)
#define MOLEMOLE_MONONPCINDICATOR_AMCNEOIPOGM_OFFSET UNITYSDK_OFFSET(0x147FE3D0)
#define MOLEMOLE_MONONPCINDICATOR_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x14800840)
#define MOLEMOLE_MONONPCINDICATOR_BAJENLBBEPF_OFFSET UNITYSDK_OFFSET(0x14800490)
#define MOLEMOLE_MONONPCINDICATOR_CNKJJLNDEAB_OFFSET UNITYSDK_OFFSET(0x14801170)
#define MOLEMOLE_MONONPCINDICATOR_EDGFPNPHEEK_OFFSET UNITYSDK_OFFSET(0x14801830)
#define MOLEMOLE_MONONPCINDICATOR_EHKPDDCKMKD_OFFSET UNITYSDK_OFFSET(0x14800F70)
#define MOLEMOLE_MONONPCINDICATOR_EOBPDHHJCOP_OFFSET UNITYSDK_OFFSET(0x148023C0)
#define MOLEMOLE_MONONPCINDICATOR_FHKJMBIPNMP_OFFSET UNITYSDK_OFFSET(0x147FE7A0)
#define MOLEMOLE_MONONPCINDICATOR_FICHCPMPFMC_OFFSET UNITYSDK_OFFSET(0x148001B0)
#define MOLEMOLE_MONONPCINDICATOR_GCGALLBLLJE_OFFSET UNITYSDK_OFFSET(0x148027D0)
#define MOLEMOLE_MONONPCINDICATOR_GETSIZESTR_OFFSET UNITYSDK_OFFSET(0x147FE430)
#define MOLEMOLE_MONONPCINDICATOR_GKHCAGKOAHM_OFFSET UNITYSDK_OFFSET(0x147FE8F0)
#define MOLEMOLE_MONONPCINDICATOR_GNPDPBACBPI_OFFSET UNITYSDK_OFFSET(0x148009A0)
#define MOLEMOLE_MONONPCINDICATOR_GONNPEGKDLM_OFFSET UNITYSDK_OFFSET(0x147FF100)
#define MOLEMOLE_MONONPCINDICATOR_HAAFDKPHBDO_OFFSET UNITYSDK_OFFSET(0x14802FB0)
#define MOLEMOLE_MONONPCINDICATOR_INFOFDOJLKD_OFFSET UNITYSDK_OFFSET(0x14804320)
#define MOLEMOLE_MONONPCINDICATOR_JHBNCGJHEIG_OFFSET UNITYSDK_OFFSET(0x148029C0)
#define MOLEMOLE_MONONPCINDICATOR_JPINAPONKGP_OFFSET UNITYSDK_OFFSET(0x147FF7F0)
#define MOLEMOLE_MONONPCINDICATOR_MDELDECMLON_OFFSET UNITYSDK_OFFSET(0x148045C0)
#define MOLEMOLE_MONONPCINDICATOR_MOFAJLAEENF_OFFSET UNITYSDK_OFFSET(0x148053D0)
#define MOLEMOLE_MONONPCINDICATOR_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x14805530)
#define MOLEMOLE_MONONPCINDICATOR_OCOPDHKFMIL_OFFSET UNITYSDK_OFFSET(0x147FF730)
#define MOLEMOLE_MONONPCINDICATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0x147FCD50)
#define MOLEMOLE_MONONPCINDICATOR_ONIEGPBFGPA_OFFSET UNITYSDK_OFFSET(0x147FFAE0)
#define MOLEMOLE_MONONPCINDICATOR_PAANIFOIJII_OFFSET UNITYSDK_OFFSET(0x14804820)
#define MOLEMOLE_MONONPCINDICATOR_PNGILOIACPB_OFFSET UNITYSDK_OFFSET(0x14805480)
#define MOLEMOLE_MONONPCINDICATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x147FE0A0)
#define MOLEMOLE_MONONPCINDICATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x147FE640)

namespace MoleMole
{
	inline static constexpr unsigned int MonoNPCIndicator_TypeDefinitionIndex = 59402;

	class MonoNPCIndicator : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int64 KHDHLFMHJPL = 0x100000; // 0x0
		::UnityEngine::UI::Text* CrowdCountText; // 0x18
		::UnityEngine::UI::Text* CrowdTextureMemoryText; // 0x20
		::UnityEngine::UI::Text* CrowdMeshMemoryText; // 0x28
		::UnityEngine::UI::Text* CrowdAnimationMemoryText; // 0x30
		::UnityEngine::UI::Text* CrowdGPUAnimationBufferMemoryText; // 0x38
		::UnityEngine::UI::Text* CrowdLODInfoText; // 0x40
		::UnityEngine::UI::Text* NormalNPCCountText; // 0x48
		::UnityEngine::UI::Text* NormalNPCTextureMemoryText; // 0x50
		::UnityEngine::UI::Text* NormalNPCMeshMemoryText; // 0x58
		::UnityEngine::UI::Text* NormalNPCAnimationMemoryText; // 0x60
		::UnityEngine::UI::Text* NPCPerformanceText; // 0x68
		::UnityEngine::UI::Text* NPCCountText; // 0x70
		::System::Single LKNBALLJNNJ; // 0x78
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::NPCCrowd::Animation::NPCCrowdAnimationInstancerRuntimeData*>* ANMGNEMJKEJ; // 0x80
		::System::Collections::Generic::List_1<::FCJGEEGPFAC*>* NPEMNGFCIJP; // 0x88
		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* KPDBBEOPCNL; // 0x90
		::System::Collections::Generic::List_1<::MonoNPCCrowdPlatModelComponent*>* IGAGDFKAHLC; // 0x98
		::Nap::NapECS::EcsFilter* JBNAHEKFKKB; // 0xA0
		::System::Text::StringBuilder* HHCBFBAMLJF; // 0xA8
		::MoleMole::MonoNPCIndicator_PNBKAELEEGJ* DMGPNBPKEMP; // 0xB0
		::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* BHOPMEMLMEI; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_UPDATE_OFFSET))(this);
		}

		static ::System::String* GetSizeStr(::System::Int64 FPKAHLPGPBG)
		{
			return ((::System::String*(*)(::System::Int64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_GETSIZESTR_OFFSET))(FPKAHLPGPBG);
		}

		::System::Int64 FHKJMBIPNMP()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_FHKJMBIPNMP_OFFSET))(this);
		}

		::System::Int64 GKHCAGKOAHM(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* GGDALJNCDKN)
		{
			return ((::System::Int64(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_GKHCAGKOAHM_OFFSET))(this, GGDALJNCDKN);
		}

		::System::Int64 GONNPEGKDLM()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_GONNPEGKDLM_OFFSET))(this);
		}

		static ::System::Void OCOPDHKFMIL(::NPCCrowd::AI::SpawnPointGroup* JCACBMCIHFB, ::MoleMole::MonoNPCIndicator_BFNHBFOICDJ& param_1)
		{
			return ((::System::Void(*)(::NPCCrowd::AI::SpawnPointGroup*, ::MoleMole::MonoNPCIndicator_BFNHBFOICDJ&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_OCOPDHKFMIL_OFFSET))(JCACBMCIHFB, param_1);
		}

		::System::Int64 JPINAPONKGP()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_JPINAPONKGP_OFFSET))(this);
		}

		::System::Void ONIEGPBFGPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_ONIEGPBFGPA_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>* FICHCPMPFMC(::NPCCrowd::AI::SpawnPointConfig* CPDADEJGLGC, ::NPCCrowd::NPCPathGraphManager* KJCAAKONJEP)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*(*)(::NPCCrowd::AI::SpawnPointConfig*, ::NPCCrowd::NPCPathGraphManager*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_FICHCPMPFMC_OFFSET))(CPDADEJGLGC, KJCAAKONJEP);
		}

		::System::Int64 BAJENLBBEPF()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_BAJENLBBEPF_OFFSET))(this);
		}

		::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
		}

		static ::System::Void GNPDPBACBPI(::NPCCrowd::AI::SpawnPointGroup* JCACBMCIHFB, ::MoleMole::MonoNPCIndicator_CIKLIHPPBME& param_1)
		{
			return ((::System::Void(*)(::NPCCrowd::AI::SpawnPointGroup*, ::MoleMole::MonoNPCIndicator_CIKLIHPPBME&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_GNPDPBACBPI_OFFSET))(JCACBMCIHFB, param_1);
		}

		::System::Void ABPOACIOIBJ()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_ABPOACIOIBJ_OFFSET))(this);
		}

		::System::Void CNKJJLNDEAB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_CNKJJLNDEAB_OFFSET))(this);
		}

		::System::Void JHBNCGJHEIG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_JHBNCGJHEIG_OFFSET))(this);
		}

		::System::Int64 EOBPDHHJCOP()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_EOBPDHHJCOP_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>* INFOFDOJLKD(::NPCCrowd::AI::SpawnPointConfig* CPDADEJGLGC, ::NPCCrowd::NPCPathGraphManager* KJCAAKONJEP)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Single>*>*(*)(::NPCCrowd::AI::SpawnPointConfig*, ::NPCCrowd::NPCPathGraphManager*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_INFOFDOJLKD_OFFSET))(CPDADEJGLGC, KJCAAKONJEP);
		}

		::System::Void AMCNEOIPOGM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_AMCNEOIPOGM_OFFSET))(this);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* MDELDECMLON(::System::Collections::Generic::List_1<::System::Int32>* BFLNENEBCBL, ::ProtoScript::TimePeriodType JMBGOHLIBMG)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*(*)(::System::Collections::Generic::List_1<::System::Int32>*, ::ProtoScript::TimePeriodType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_MDELDECMLON_OFFSET))(BFLNENEBCBL, JMBGOHLIBMG);
		}

		static ::ProtoScript::TimePeriodType MOFAJLAEENF()
		{
			return ((::ProtoScript::TimePeriodType(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_MOFAJLAEENF_OFFSET))();
		}

		::System::Void HAAFDKPHBDO(::System::Text::StringBuilder* EGCKBJEDPEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_HAAFDKPHBDO_OFFSET))(this, EGCKBJEDPEB);
		}

		::System::Void GCGALLBLLJE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_GCGALLBLLJE_OFFSET))(this);
		}

		static ::System::Int32 PAANIFOIJII(::NPCCrowd::AI::PopulationRuntime* GNPEADLBJEE, ::ProtoScript::TimePeriodType JMBGOHLIBMG)
		{
			return ((::System::Int32(*)(::NPCCrowd::AI::PopulationRuntime*, ::ProtoScript::TimePeriodType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_PAANIFOIJII_OFFSET))(GNPEADLBJEE, JMBGOHLIBMG);
		}

		::System::Int64 EHKPDDCKMKD()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_EHKPDDCKMKD_OFFSET))(this);
		}

		::System::Void PNGILOIACPB(::FCJGEEGPFAC* FMMEGOLFPFF)
		{
			return ((::System::Void(*)(::PVOID, ::FCJGEEGPFAC*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_PNGILOIACPB_OFFSET))(this, FMMEGOLFPFF);
		}

		::System::Int64 EDGFPNPHEEK()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_EDGFPNPHEEK_OFFSET))(this);
		}

		::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
		{
			return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONONPCINDICATOR_NCHMFOGDCLG_OFFSET))(this, DMBMCPBOMMH);
		}
	};
}
