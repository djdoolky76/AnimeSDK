#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace FluffyUnderware::Curvy { class CurvySpline; }
namespace FluffyUnderware::Curvy::Controllers { class CurvySplineMoveEventArgs; }
namespace FluffyUnderware::Curvy::Controllers { class SplineController; }
namespace FluffyUnderware::DevTools { template <typename T> class UnityEventEx_1; }
namespace MoleMole::Battle { class NapCurvyPropEligibility_PMHGDNOHCIL; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_BINFHMKFLEN_OFFSET UNITYSDK_OFFSET(0x142AE1C0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_DKMPJICGDNF_OFFSET UNITYSDK_OFFSET(0x142AE720)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_EEFHHGBBCDH_OFFSET UNITYSDK_OFFSET(0x142AF050)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_EHGBHGNIOML_OFFSET UNITYSDK_OFFSET(0x142AE950)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_FFJPHBENAOI_OFFSET UNITYSDK_OFFSET(0x142AC8D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GBFIACCKHJP_OFFSET UNITYSDK_OFFSET(0x142ADBA0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GJDHAICLDOE_OFFSET UNITYSDK_OFFSET(0x142AC800)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GMCGBPJEINE_OFFSET UNITYSDK_OFFSET(0x142AC170)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_KHDKOBMDMLE_OFFSET UNITYSDK_OFFSET(0x142B1180)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_KIHIGNNFKAA_OFFSET UNITYSDK_OFFSET(0x142ACC70)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_LFBHAOCDFHE_OFFSET UNITYSDK_OFFSET(0x142AC210)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_LHABKPPDJCF_OFFSET UNITYSDK_OFFSET(0x142AC930)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_MKAJMEIGODC_OFFSET UNITYSDK_OFFSET(0x142ADEE0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_NEPGCEMPGGP_OFFSET UNITYSDK_OFFSET(0x142ABB00)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMMKBMCHIFO_OFFSET UNITYSDK_OFFSET(0x142AEAB0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_RESETBUFFERS_OFFSET UNITYSDK_OFFSET(0x142AB5D0)
#define MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x142AB740)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapCurvyPropEligibility_TypeDefinitionIndex = 90960;

	class NapCurvyPropEligibility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::Material*>** StaticGet_FIKNABGGKCI()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropEligibility_TypeDefinitionIndex)->GetStaticField(0x55B40);
		}
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_CMKHNMHGNOG()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropEligibility_TypeDefinitionIndex)->GetStaticField(0x55B48);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>** StaticGet_EAPJPHIPDMM()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropEligibility_TypeDefinitionIndex)->GetStaticField(0x55B50);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>** StaticGet_FCACFMDEJGA()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(NapCurvyPropEligibility_TypeDefinitionIndex)->GetStaticField(0x55B58);
		}
		// static const ::System::String* LLKPFHCAPGD; // 0x0
		// static const ::System::Single JMGPDAGKHPN; // 0x0
		// static const ::System::Single IJAKMFFLPHB; // 0x0
		// static const ::System::Single GFCJPLLOJKB; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY__CCTOR_OFFSET))();
		}

		static ::System::Void ResetBuffers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_RESETBUFFERS_OFFSET))();
		}

		static ::System::Single NEPGCEMPGGP(::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN)
		{
			return ((::System::Single(*)(::FluffyUnderware::Curvy::Controllers::SplineController*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_NEPGCEMPGGP_OFFSET))(KALKEPJLGIN);
		}

		static ::System::Void LFBHAOCDFHE(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL* KHLOOPDHECE, ::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN, ::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ, ::System::Boolean GNPEADLBJEE)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL*, ::FluffyUnderware::Curvy::Controllers::SplineController*, ::FluffyUnderware::Curvy::CurvySpline*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_LFBHAOCDFHE_OFFSET))(KHLOOPDHECE, KALKEPJLGIN, NHMCDKOOAEJ, GNPEADLBJEE);
		}

		static ::System::Void KIHIGNNFKAA(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL* KHLOOPDHECE, ::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL*, ::FluffyUnderware::Curvy::Controllers::SplineController*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_KIHIGNNFKAA_OFFSET))(KHLOOPDHECE, KALKEPJLGIN);
		}

		static ::System::Boolean GBFIACCKHJP(::UnityEngine::SkinnedMeshRenderer* PLCICKAHOAH, ::UnityEngine::Bounds PANFLFDGJOD, ::UnityEngine::Bounds PNMFOKAHPHG, ::UnityEngine::Vector3 DKMPFCGALJJ, ::System::Single KCEBMGFDHPJ, ::System::Single NMANBDGJGIP, ::UnityEngine::Bounds& IGEAMPJBHBM, ::System::Single& DFLEGMJLPFE)
		{
			return ((::System::Boolean(*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Bounds, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::UnityEngine::Bounds&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GBFIACCKHJP_OFFSET))(PLCICKAHOAH, PANFLFDGJOD, PNMFOKAHPHG, DKMPFCGALJJ, KCEBMGFDHPJ, NMANBDGJGIP, IGEAMPJBHBM, DFLEGMJLPFE);
		}

		static ::System::Boolean MKAJMEIGODC(::UnityEngine::Transform* FMFNCMCILOL)
		{
			return ((::System::Boolean(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_MKAJMEIGODC_OFFSET))(FMFNCMCILOL);
		}

		static ::System::Single BINFHMKFLEN(::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN, ::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN, ::System::Single KCEBMGFDHPJ, ::System::String*& OJPLEEDCHHH)
		{
			return ((::System::Single(*)(::FluffyUnderware::Curvy::Controllers::SplineController*, ::Il2CppArray<::UnityEngine::Renderer*>*, ::System::Single, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_BINFHMKFLEN_OFFSET))(KALKEPJLGIN, GGDALJNCDKN, KCEBMGFDHPJ, OJPLEEDCHHH);
		}

		static ::System::Void GJDHAICLDOE(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL* KHLOOPDHECE, ::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GJDHAICLDOE_OFFSET))(KHLOOPDHECE, PHMDHAPANBN);
		}

		static ::System::Single GMCGBPJEINE(::UnityEngine::Bounds OOFAMNIBEGA, ::System::Single KCEBMGFDHPJ)
		{
			return ((::System::Single(*)(::UnityEngine::Bounds, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_GMCGBPJEINE_OFFSET))(OOFAMNIBEGA, KCEBMGFDHPJ);
		}

		static ::System::Boolean EHGBHGNIOML(::UnityEngine::MeshRenderer* IIMIAKPKHKP, ::UnityEngine::Vector3 DKMPFCGALJJ, ::System::Single CKNDECCDIKJ, ::System::Single& GCLGPANBPLF, ::UnityEngine::Vector3& AKLAEOEOGOH)
		{
			return ((::System::Boolean(*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Vector3, ::System::Single, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_EHGBHGNIOML_OFFSET))(IIMIAKPKHKP, DKMPFCGALJJ, CKNDECCDIKJ, GCLGPANBPLF, AKLAEOEOGOH);
		}

		static ::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL* EEFHHGBBCDH(::FluffyUnderware::Curvy::Controllers::SplineController* KALKEPJLGIN, ::System::Boolean GNPEADLBJEE)
		{
			return ((::MoleMole::Battle::NapCurvyPropEligibility_PMHGDNOHCIL*(*)(::FluffyUnderware::Curvy::Controllers::SplineController*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_EEFHHGBBCDH_OFFSET))(KALKEPJLGIN, GNPEADLBJEE);
		}

		static ::System::Single DKMPJICGDNF(::UnityEngine::SkinnedMeshRenderer* PLCICKAHOAH, ::UnityEngine::Vector3 DKMPFCGALJJ, ::System::Single CKNDECCDIKJ, ::UnityEngine::Bounds& NEOGDCAGDAP, ::System::Single& NHMAGAIEOOO)
		{
			return ((::System::Single(*)(::UnityEngine::SkinnedMeshRenderer*, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Bounds&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_DKMPJICGDNF_OFFSET))(PLCICKAHOAH, DKMPFCGALJJ, CKNDECCDIKJ, NEOGDCAGDAP, NHMAGAIEOOO);
		}

		static ::System::Boolean PMMKBMCHIFO(::UnityEngine::MeshRenderer* IIMIAKPKHKP, ::UnityEngine::Vector3& BLBCOPPEGPJ, ::System::Single& GCLGPANBPLF, ::UnityEngine::Vector3& AKLAEOEOGOH)
		{
			return ((::System::Boolean(*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Vector3&, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_PMMKBMCHIFO_OFFSET))(IIMIAKPKHKP, BLBCOPPEGPJ, GCLGPANBPLF, AKLAEOEOGOH);
		}

		static ::System::Boolean LHABKPPDJCF(::FluffyUnderware::Curvy::CurvySpline* NHMCDKOOAEJ)
		{
			return ((::System::Boolean(*)(::FluffyUnderware::Curvy::CurvySpline*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_LHABKPPDJCF_OFFSET))(NHMCDKOOAEJ);
		}

		static ::System::Single KHDKOBMDMLE(::Il2CppArray<::UnityEngine::Renderer*>* GGDALJNCDKN, ::UnityEngine::Vector3 DKMPFCGALJJ, ::System::Single KCEBMGFDHPJ)
		{
			return ((::System::Single(*)(::Il2CppArray<::UnityEngine::Renderer*>*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_KHDKOBMDMLE_OFFSET))(GGDALJNCDKN, DKMPFCGALJJ, KCEBMGFDHPJ);
		}

		static ::System::Boolean FFJPHBENAOI(::FluffyUnderware::DevTools::UnityEventEx_1<::FluffyUnderware::Curvy::Controllers::CurvySplineMoveEventArgs*>* MGGDCJKMBEP)
		{
			return ((::System::Boolean(*)(::FluffyUnderware::DevTools::UnityEventEx_1<::FluffyUnderware::Curvy::Controllers::CurvySplineMoveEventArgs*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPCURVYPROPELIGIBILITY_FFJPHBENAOI_OFFSET))(MGGDCJKMBEP);
		}
	};
}
