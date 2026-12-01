#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Graphic; }

#define MOLEMOLE_TWEENALPHA_BEGIN_OFFSET UNITYSDK_OFFSET(0x1B5BDEB0)
#define MOLEMOLE_TWEENALPHA_EGBEGGHMKPA_OFFSET UNITYSDK_OFFSET(0x1B5BE150)
#define MOLEMOLE_TWEENALPHA_FBFABNHBAOH_OFFSET UNITYSDK_OFFSET(0x1B5BDAB0)
#define MOLEMOLE_TWEENALPHA_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1B5BDA30)
#define MOLEMOLE_TWEENALPHA_GOPHAJGNJGD_OFFSET UNITYSDK_OFFSET(0x1B5BE050)
#define MOLEMOLE_TWEENALPHA_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1B5BDDD0)
#define MOLEMOLE_TWEENALPHA_IPDPOPIHHBE_OFFSET UNITYSDK_OFFSET(0x1B5BE140)
#define MOLEMOLE_TWEENALPHA_KIDIAJELKGP_OFFSET UNITYSDK_OFFSET(0x1B5BDC80)
#define MOLEMOLE_TWEENALPHA_KPNDFEKBCEI_OFFSET UNITYSDK_OFFSET(0x1B5BD8A0)
#define MOLEMOLE_TWEENALPHA_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x1B5BDA40)
#define MOLEMOLE_TWEENALPHA_START_OFFSET UNITYSDK_OFFSET(0x1B5BD700)
#define MOLEMOLE_TWEENALPHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BE030)

namespace MoleMole
{
	inline static constexpr unsigned int TweenAlpha_TypeDefinitionIndex = 94599;

	class TweenAlpha
	{
	public:
		::System::Boolean includeChildren; // 0x88
		::System::Boolean APCFIJNILAO; // 0x89
		::System::Byte _padding0[0x2];
		::System::Single BOKBJGFPDJK; // 0x8C
		::UnityEngine::Transform* LMPHBFPGNDP; // 0x90
		::Il2CppArray<::UnityEngine::UI::Graphic*>* LFLINAGILEJ; // 0x98
		::UnityEngine::CanvasGroup* EPKNAMNBCEJ; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_START_OFFSET))(this);
		}

		::System::Single get_value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_SET_VALUE_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::Void HGIHKAMDCAO(::System::Single IJCLPBEMDIC, ::System::Boolean AGFMLEPEOGP)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_HGIHKAMDCAO_OFFSET))(this, IJCLPBEMDIC, AGFMLEPEOGP);
		}

		static ::MoleMole::TweenAlpha* Begin(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Single KNIJMGMHKNA, ::System::Single GPMPDIGCOMM, ::System::Single HNADDAHLIFJ, ::System::Single CPEPAIMGIKF)
		{
			return ((::MoleMole::TweenAlpha*(*)(::UnityEngine::GameObject*, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_BEGIN_OFFSET))(GMMOMGHMCJI, KNIJMGMHKNA, GPMPDIGCOMM, HNADDAHLIFJ, CPEPAIMGIKF);
		}

		::UnityEngine::CanvasGroup* KPNDFEKBCEI()
		{
			return ((::UnityEngine::CanvasGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_KPNDFEKBCEI_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::UI::Graphic*>* GOPHAJGNJGD()
		{
			return ((::Il2CppArray<::UnityEngine::UI::Graphic*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_GOPHAJGNJGD_OFFSET))(this);
		}

		::System::Void IPDPOPIHHBE(::System::Single JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_IPDPOPIHHBE_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void KIDIAJELKGP(::UnityEngine::Transform* JIMDCFBJJMM, ::System::Single BDEODEFILON)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_KIDIAJELKGP_OFFSET))(this, JIMDCFBJJMM, BDEODEFILON);
		}

		::System::Void EGBEGGHMKPA()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_EGBEGGHMKPA_OFFSET))(this);
		}

		::UnityEngine::Transform* FBFABNHBAOH()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TWEENALPHA_FBFABNHBAOH_OFFSET))(this);
		}
	};
}
