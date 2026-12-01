#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace DG::Tweening { class DOTweenAnimation; }
namespace MoleMole::Battle { class NapTweenGPUProp; }
namespace MoleMole::Battle { class NapTweenPropEvaluator; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Text { class StringBuilder; }

#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_EOKPOKIIKIN_OFFSET UNITYSDK_OFFSET(0xDD2E200)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_FBFDHJHMJPJ_OFFSET UNITYSDK_OFFSET(0xDD2B840)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_HOOK_OFFSET UNITYSDK_OFFSET(0xDD2B020)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0xDD2B0D0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JEMPKPGCLGI_OFFSET UNITYSDK_OFFSET(0xDD2E150)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JNMOPPJAKKJ_OFFSET UNITYSDK_OFFSET(0xDD2E6D0)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_ONGLIPENABG_OFFSET UNITYSDK_OFFSET(0xDD2E550)
#define MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_PIPBPLNHEDP_OFFSET UNITYSDK_OFFSET(0xDD2E3E0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int NapTweenGPUSelfTest_TypeDefinitionIndex = 100805;

	class NapTweenGPUSelfTest : public ::System::Object
	{
	public:
		// static const ::System::Single FKFGIMJOPIL; // 0x0
		// static const ::System::Single JLGNPLHKENK; // 0x0
		// static const ::System::Single AALNAPDFCDB; // 0x0

		static ::System::Void Hook()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_HOOK_OFFSET))();
		}

		static ::System::Boolean ICIGKKOPOGM(::System::Text::StringBuilder* DIPAMCOIFKL)
		{
			return ((::System::Boolean(*)(::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_ICIGKKOPOGM_OFFSET))(DIPAMCOIFKL);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::Single>* JEMPKPGCLGI(::DG::Tweening::DOTweenAnimation* PCFDCCAFEGO)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Single>*(*)(::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JEMPKPGCLGI_OFFSET))(PCFDCCAFEGO);
		}

		static ::System::Single EOKPOKIIKIN(::UnityEngine::Matrix4x4 PCFDCCAFEGO, ::UnityEngine::Matrix4x4 MDIDIAOPKEI, ::System::Int32 FGMKBHDGAJM)
		{
			return ((::System::Single(*)(::UnityEngine::Matrix4x4, ::UnityEngine::Matrix4x4, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_EOKPOKIIKIN_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, FGMKBHDGAJM);
		}

		static ::System::Single PIPBPLNHEDP(::UnityEngine::Matrix4x4 FFGJHCKLDFF)
		{
			return ((::System::Single(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_PIPBPLNHEDP_OFFSET))(FFGJHCKLDFF);
		}

		static ::System::Boolean FBFDHJHMJPJ(::MoleMole::Battle::NapTweenPropEvaluator* HCOPMEDCJGO, ::MoleMole::Battle::NapTweenGPUProp* BCLBOIOHEKK, ::System::Single& LDCLCMGMCMM, ::System::Single& AONOKLDJDDE, ::System::Single& FAIDFHALBEH, ::System::String*& OJPLEEDCHHH, ::System::Text::StringBuilder* LAJNAIGJEFJ, ::System::Boolean& PAHDFGFEJFI)
		{
			return ((::System::Boolean(*)(::MoleMole::Battle::NapTweenPropEvaluator*, ::MoleMole::Battle::NapTweenGPUProp*, ::System::Single&, ::System::Single&, ::System::Single&, ::System::String*&, ::System::Text::StringBuilder*, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_FBFDHJHMJPJ_OFFSET))(HCOPMEDCJGO, BCLBOIOHEKK, LDCLCMGMCMM, AONOKLDJDDE, FAIDFHALBEH, OJPLEEDCHHH, LAJNAIGJEFJ, PAHDFGFEJFI);
		}

		static ::System::Void ONGLIPENABG(::DG::Tweening::DOTweenAnimation* LDCCKBNJNJI, ::DG::Tweening::DOTweenAnimation* DPHEBLBMOGO)
		{
			return ((::System::Void(*)(::DG::Tweening::DOTweenAnimation*, ::DG::Tweening::DOTweenAnimation*))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_ONGLIPENABG_OFFSET))(LDCCKBNJNJI, DPHEBLBMOGO);
		}

		static ::UnityEngine::Vector3 JNMOPPJAKKJ(::UnityEngine::Matrix4x4 FFGJHCKLDFF)
		{
			return ((::UnityEngine::Vector3(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_NAPTWEENGPUSELFTEST_JNMOPPJAKKJ_OFFSET))(FFGJHCKLDFF);
		}
	};
}
