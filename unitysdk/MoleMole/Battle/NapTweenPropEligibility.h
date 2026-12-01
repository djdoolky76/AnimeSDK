#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Core/DOTweenAnimationType.h"
#include "unitysdk/DG/Tweening/Core/TargetType.h"
#include "unitysdk/DG/Tweening/LoopType.h"
#include "unitysdk/DG/Tweening/RotateMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Battle/NapTweenPropEligibility_PKBNGDPDNIP.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace MoleMole::Battle { class NapTweenPropEligibility_DMMCHPDFMAB; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class MonoBehaviour; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_ABJMEMJLBBH_OFFSET UNITYSDK_OFFSET(0xDD2EE20)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_AOEAFHFNACN_OFFSET UNITYSDK_OFFSET(0xDD2F130)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BHDLKKIGJBE_OFFSET UNITYSDK_OFFSET(0xDD29D30)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BINFHMKFLEN_OFFSET UNITYSDK_OFFSET(0xDD34800)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BMPFLEPGOGF_OFFSET UNITYSDK_OFFSET(0xDD32150)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_EEFHHGBBCDH_OFFSET UNITYSDK_OFFSET(0xDD24C10)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_FJBEADBBHFD_OFFSET UNITYSDK_OFFSET(0xDD30EF0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_FMMMCIPLDJN_OFFSET UNITYSDK_OFFSET(0xDD32BC0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_GJDHAICLDOE_OFFSET UNITYSDK_OFFSET(0xDD303F0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_HBMJFCGPFGG_OFFSET UNITYSDK_OFFSET(0xDD31290)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JAHDBBCPKJM_OFFSET UNITYSDK_OFFSET(0xDD2A2A0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JELPOMCGECE_OFFSET UNITYSDK_OFFSET(0xDD30B90)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JGMMCBFPALD_OFFSET UNITYSDK_OFFSET(0xDD282F0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JLPGNGBGBCO_OFFSET UNITYSDK_OFFSET(0xDD304C0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_KIHIGNNFKAA_OFFSET UNITYSDK_OFFSET(0xDD2F2F0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_KNCINEFELFB_OFFSET UNITYSDK_OFFSET(0xDD34610)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LBJLAINMHKN_OFFSET UNITYSDK_OFFSET(0xDD2A340)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LEKPKLBNBPI_OFFSET UNITYSDK_OFFSET(0xDD2A2F0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LGNDDJKFPBL_OFFSET UNITYSDK_OFFSET(0xDD320B0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PABNGDNFDFG_OFFSET UNITYSDK_OFFSET(0xDD30290)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PMLBFGDJGMJ_OFFSET UNITYSDK_OFFSET(0xDD300A0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PMMKBMCHIFO_OFFSET UNITYSDK_OFFSET(0xDD292D0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_RESETBUFFERS_OFFSET UNITYSDK_OFFSET(0xDD2EAA0)
#define MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0xDD2EC10)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenPropEligibility_TypeDefinitionIndex = 100834;

	class NapTweenPropEligibility : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>** StaticGet_EAPJPHIPDMM()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::MonoBehaviour*>**)Il2CppClass::FromTypeDefinitionIndex(NapTweenPropEligibility_TypeDefinitionIndex)->GetStaticField(0x56A70);
		}
		static ::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>** StaticGet_FKDGOOGDODJ()
		{
			return (::System::Collections::Generic::HashSet_1<::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(NapTweenPropEligibility_TypeDefinitionIndex)->GetStaticField(0x56A78);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Material*>** StaticGet_FIKNABGGKCI()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Material*>**)Il2CppClass::FromTypeDefinitionIndex(NapTweenPropEligibility_TypeDefinitionIndex)->GetStaticField(0x56A80);
		}
		// static const ::System::Single JMGPDAGKHPN; // 0x0
		// static const ::System::Single IJAKMFFLPHB; // 0x0
		// static const ::System::Single BHOOMOKEDFN; // 0x0
		// static const ::System::Single PNKCDKPDMJM; // 0x0
		// static const ::System::Single PMJKDKGEGGD; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY__CCTOR_OFFSET))();
		}

		static ::System::Void ResetBuffers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_RESETBUFFERS_OFFSET))();
		}

		static ::System::Boolean ABJMEMJLBBH(::UnityEngine::Vector3 AONNLBOJDED)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_ABJMEMJLBBH_OFFSET))(AONNLBOJDED);
		}

		static ::System::Int32 LBJLAINMHKN(::DG::Tweening::LoopType HPJAJLJEOJL)
		{
			return ((::System::Int32(*)(::DG::Tweening::LoopType))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LBJLAINMHKN_OFFSET))(HPJAJLJEOJL);
		}

		static ::DG::Tweening::Core::TargetType AOEAFHFNACN(::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH)
		{
			return ((::DG::Tweening::Core::TargetType(*)(::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_AOEAFHFNACN_OFFSET))(ILMBBAJJKMH);
		}

		static ::System::Void KIHIGNNFKAA(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_KIHIGNNFKAA_OFFSET))(KHLOOPDHECE, ILMBBAJJKMH);
		}

		static ::System::Void JLPGNGBGBCO(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::UnityEngine::Transform* FMFNCMCILOL)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::DG::Tweening::DOTweenAnimation*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JLPGNGBGBCO_OFFSET))(KHLOOPDHECE, ILMBBAJJKMH, FMFNCMCILOL);
		}

		static ::System::Void GJDHAICLDOE(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::System::String* PHMDHAPANBN)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_GJDHAICLDOE_OFFSET))(KHLOOPDHECE, PHMDHAPANBN);
		}

		static ::System::Int32 LEKPKLBNBPI(::DG::Tweening::RotateMode NKEKHKDPNKD)
		{
			return ((::System::Int32(*)(::DG::Tweening::RotateMode))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LEKPKLBNBPI_OFFSET))(NKEKHKDPNKD);
		}

		static ::System::Single JELPOMCGECE(::UnityEngine::Vector3 AONNLBOJDED)
		{
			return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JELPOMCGECE_OFFSET))(AONNLBOJDED);
		}

		static ::System::Void BHDLKKIGJBE(::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::UnityEngine::Transform* FMFNCMCILOL, ::UnityEngine::Vector3& MGCHIPOCFEC, ::UnityEngine::Vector3& CFCCIMPAPOL)
		{
			return ((::System::Void(*)(::DG::Tweening::DOTweenAnimation*, ::UnityEngine::Transform*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BHDLKKIGJBE_OFFSET))(ILMBBAJJKMH, FMFNCMCILOL, MGCHIPOCFEC, CFCCIMPAPOL);
		}

		static ::System::Void HBMJFCGPFGG(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::UnityEngine::Transform* FMFNCMCILOL, ::System::Boolean GNPEADLBJEE)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_HBMJFCGPFGG_OFFSET))(KHLOOPDHECE, FMFNCMCILOL, GNPEADLBJEE);
		}

		static ::System::Boolean PMLBFGDJGMJ(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO)
		{
			return ((::System::Boolean(*)(::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PMLBFGDJGMJ_OFFSET))(PCFDCCAFEGO);
		}

		static ::UnityEngine::Vector3 FJBEADBBHFD(::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 MJDMPHGHPKI, ::DG::Tweening::RotateMode NKEKHKDPNKD, ::System::Boolean EDBLLPLBFCF)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::DG::Tweening::RotateMode, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_FJBEADBBHFD_OFFSET))(MGCHIPOCFEC, MJDMPHGHPKI, NKEKHKDPNKD, EDBLLPLBFCF);
		}

		static ::UnityEngine::Vector3 BMPFLEPGOGF(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO, ::UnityEngine::Transform* FMFNCMCILOL, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 CFCCIMPAPOL)
		{
			return ((::UnityEngine::Vector3(*)(::DG::Tweening::DOTweenAnimation*, ::UnityEngine::Transform*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BMPFLEPGOGF_OFFSET))(PCFDCCAFEGO, FMFNCMCILOL, MGCHIPOCFEC, CFCCIMPAPOL);
		}

		static ::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* EEFHHGBBCDH(::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::System::Boolean GNPEADLBJEE)
		{
			return ((::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*(*)(::DG::Tweening::DOTweenAnimation*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_EEFHHGBBCDH_OFFSET))(ILMBBAJJKMH, GNPEADLBJEE);
		}

		static ::System::Void KNCINEFELFB(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::System::Boolean GNPEADLBJEE)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::DG::Tweening::DOTweenAnimation*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_KNCINEFELFB_OFFSET))(KHLOOPDHECE, ILMBBAJJKMH, GNPEADLBJEE);
		}

		static ::System::Int32 JAHDBBCPKJM(::DG::Tweening::Core::DOTweenAnimationType EDLHIBBHHIK)
		{
			return ((::System::Int32(*)(::DG::Tweening::Core::DOTweenAnimationType))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JAHDBBCPKJM_OFFSET))(EDLHIBBHHIK);
		}

		static ::System::Single PABNGDNFDFG(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO)
		{
			return ((::System::Single(*)(::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PABNGDNFDFG_OFFSET))(PCFDCCAFEGO);
		}

		static ::System::Boolean PMMKBMCHIFO(::UnityEngine::MeshRenderer* IIMIAKPKHKP, ::UnityEngine::Vector3& BLBCOPPEGPJ, ::System::Single& GCLGPANBPLF, ::UnityEngine::Vector3& AKLAEOEOGOH)
		{
			return ((::System::Boolean(*)(::UnityEngine::MeshRenderer*, ::UnityEngine::Vector3&, ::System::Single&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_PMMKBMCHIFO_OFFSET))(IIMIAKPKHKP, BLBCOPPEGPJ, GCLGPANBPLF, AKLAEOEOGOH);
		}

		static ::System::Single BINFHMKFLEN(::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::Il2CppArray<::UnityEngine::MeshRenderer*>* GGDALJNCDKN, ::System::String*& OJPLEEDCHHH, ::System::Single& GFMHHHOKGMP)
		{
			return ((::System::Single(*)(::DG::Tweening::DOTweenAnimation*, ::Il2CppArray<::UnityEngine::MeshRenderer*>*, ::System::String*&, ::System::Single&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_BINFHMKFLEN_OFFSET))(ILMBBAJJKMH, GGDALJNCDKN, OJPLEEDCHHH, GFMHHHOKGMP);
		}

		static ::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP JGMMCBFPALD(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO, ::UnityEngine::Vector3 MGCHIPOCFEC, ::UnityEngine::Vector3 CFCCIMPAPOL, ::UnityEngine::Vector2 MMKBIODGJPB)
		{
			return ((::MoleMole::Battle::NapTweenPropEligibility_PKBNGDPDNIP(*)(::DG::Tweening::DOTweenAnimation*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_JGMMCBFPALD_OFFSET))(PCFDCCAFEGO, MGCHIPOCFEC, CFCCIMPAPOL, MMKBIODGJPB);
		}

		static ::System::Single LGNDDJKFPBL(::System::Single GOPGFMPGLAA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_LGNDDJKFPBL_OFFSET))(GOPGFMPGLAA);
		}

		static ::System::Void FMMMCIPLDJN(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB* KHLOOPDHECE, ::DG::Tweening::DOTweenAnimation* ILMBBAJJKMH, ::System::Boolean GNPEADLBJEE)
		{
			return ((::System::Void(*)(::MoleMole::Battle::NapTweenPropEligibility_DMMCHPDFMAB*, ::DG::Tweening::DOTweenAnimation*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENPROPELIGIBILITY_FMMMCIPLDJN_OFFSET))(KHLOOPDHECE, ILMBBAJJKMH, GNPEADLBJEE);
		}
	};
}
